/*
*	Author: Carl Grissom
*	Filename: main.cpp
*	Date: 09/25/2021
*
*	Description: driver for closest pair alogrithm, declared in closest_pairs.h
*
*/

#include <algorithm>
#include <fstream>
#include <iostream>
#include <vector>
#include <math.h>

#include "Point.h"
#include "Point_Pair.h"

// returns closest pair of points found in the Point vector
Point_Pair closest_pair(std::vector<Point> x, std::vector<Point> y);

// modifies min Point pair if a closer set of points is found in the vector
void check_border(std::vector<Point> border_points, Point_Pair min);

// find the closest pair of points by brute force only works for 
// vectors of size of 2 or 3 
Point_Pair brute_force(std::vector<Point> x);

// read a set of points from a file to a vector
std::vector<Point> read_in_points(std::string filename);

// comparision functions to sort point vectors in ascending order of x or y cord
bool comp_x(Point &a, Point &b);
bool comp_y(Point &a, Point &b);


int main(int argc, char const *argv[])
{

  std::string filename = "input/points_2.txt";
  // create vector of points from file
  std::vector<Point> points_x = read_in_points(filename);

  // create copy vector of points 
  std::vector<Point> points_y = points_x;

  // sort each vector of points by x and y coordinate
  std::sort(points_x.begin(), points_x.end(), comp_x);
  std::sort(points_y.begin(), points_y.end(), comp_y);

  // find the closest pair of points
  Point_Pair min = closest_pair(points_x, points_y);

  // print closest pair of points 
  std::cout << min.to_string() << std::endl;

  return 0;
}

std::vector<Point> read_in_points(std::string filename)
{
  std::ifstream fin;
  int x, y;
  std::vector<Point> points;
  fin.open(filename);
  if (fin.is_open())
  {
    while (!fin.eof())
    {
      if (fin >> x >> y)
      {
        points.push_back(Point(x, y));
      }
    }
  }
  return points;
}


bool comp_x(Point &a, Point &b)
{
  // comparision function for std::sort
  // sort in ascending order of x cord
  return a.get_x() < b.get_x();
}

bool comp_y(Point &a, Point &b)
{
  // comparision function for std::sort
  // sort in ascending order of y cord
  return a.get_y() < b.get_y();
}


Point_Pair closest_pair(std::vector<Point> x, std::vector<Point> y)
{
  Point_Pair min;
  int size = x.size();
  
  if (size <= 3)  // brute force create point pairs
  {
    min = brute_force(x);
  }
  else
  {
    Point_Pair a;
    Point_Pair b;
    int offset = size / 2;

    // split Point vectors x and y into left and right halves
    // this is the reductive step in reducing the problem to a base case 
    std::vector<Point> x_l(x.begin(), x.begin() + offset);
    std::vector<Point> y_l(y.begin(), y.begin() + offset);
    std::vector<Point> x_r(x.begin() + offset-1, x.end());
    std::vector<Point> y_r(y.begin() + offset-1, y.end());

    // recursive step calling the function on the reduced 
    // vector of Points
    a = closest_pair(x_l, y_l);
    b = closest_pair(x_r, y_r);

    // determine the min distance pair from the point pairs returned 
    // Point pairs compared by distance between points
    min = (a < b) ? a : b;

    // the line that seperated the points in 
    // vector x into vectors x_l and x_r
    int border_line = x[offset].get_x();
    
    // create vector of points that lay with in the 
    // min distance of the border line
    std::vector<Point> border_points;
    for (auto p : y)
    {
      long double min_d = min.get_distance();
      int delta = std::abs(p.get_x() - border_line);
      if (delta <= min_d)
      {
        // Point p is with in the previous min distance found 
        // of the border line and needs to be checked as a 
        // possible min pair
        border_points.push_back(p);
      }
    }
    if (border_points.size() > 1) { 
      // pair of points in the border area between split vectors
      check_border(border_points, min);
    }  
  }
  return min;
} // end closest_pair(std::vector<point> x, std::vector<point> y)

void check_border(std::vector<Point> border_points, Point_Pair min)
{
  // check all points in the border zone to see if they are closer than the 
  // current min distance
  // this appears to be an O(n^2) operation however the while loop should only
  // run at most 15 times before breaking making this O(15n) or O(n)
  for (int i = 0; i <= border_points.size() - 2; i++)
  {
    int k = i + 1;
    // determine if point pair can be made and if this point pair might have a 
    // smaller distance than the current min distance 
    while (k <= border_points.size() - 1 && 
        (border_points[k].get_y() - border_points[i].get_y()) < min.get_distance())
    {
      // temp pair of points found create point pair
      Point_Pair temp(border_points[k], border_points[i]);
      // check if the min distance is greater than that of the temp pair
      if (min > temp) 
      {
        // new min pair found
        min = temp;
      }
      k++;
    }
  }
}

Point_Pair brute_force(std::vector<Point> x)
{
  Point_Pair min;
  if (x.size() == 3)
  {
    // three points: need to check three lines for min distance
    Point_Pair a(x[0], x[1]);
    Point_Pair b(x[1], x[2]);
    Point_Pair c(x[0], x[2]);
    min = (a < b) ? a : b;
    min = (min < c) ? min : c;
  }
  else
  {
    // 2 points single pair default min distance
    min = Point_Pair(x[0], x[1]);
  }
  return min;
}