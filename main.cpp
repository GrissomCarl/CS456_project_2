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

#include "Point.h"
#include "Point_Pair.h"


Point_Pair closest_pair(std::vector<point> x, std::vector<point> y);


int main(int argc, char const *argv[])
{
  std::string filename = "input/points.txt";
  std::vector<point> points_x = read_in_points(filename);

  std::cout << points_x.size() << std::endl;

  std::vector<point> points_y = points_x;

  std::sort(points_x.begin(), points_x.end(), comp_x);
  std::sort(points_y.begin(), points_y.end(), comp_y);
  
  //closest pairs function
  
  return 0;
}


Point_Pair closest_pair(std::vector<point> x, std::vector<point> y){

}