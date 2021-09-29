/*
*	Author: Carl Grissom
*	Filename: point.h
*	Date: 09/25/2021
*
*	Description: 
*
*/



#ifndef _POINT_H
#define _POINT_H

#include <string>
#include <sstream>
#include <fstream>
#include <vector>

class point
{
private:
  /* data */
  int x_cord;
  int y_cord; 

public:
  point();
  point(int, int);
  ~point();

  void set_point(int, int);
  void set_x(int);
  void set_y(int);

  int get_x() const ;
  int get_y() const ;
  std::string to_string() const ;
  
};

std::vector<point> read_in_points(std::string filename)
{
  std::ifstream fin;
  int x, y;
  std::vector<point> points;

  fin.open(filename);
  if (fin.is_open())
  {
    while (!fin.eof())
    {
      if (fin >> x >> y)
      {
        points.push_back(point(x, y));
      }
    }
  }
  return points;
}

bool comp_x(point &a, point &b)
{
  return a.get_x() < b.get_x();
}
bool comp_y(point &a, point &b)
{
  return a.get_y() < b.get_y();
}

#endif