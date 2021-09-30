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


class Point
{
private:
  /* data */
  int x_cord;
  int y_cord; 

public:
  Point();
  Point(int, int);
  ~Point();

  void set_point(int, int);
  void set_x(int);
  void set_y(int);

  int get_x() const ;
  int get_y() const ;
  std::string to_string() const;
  
};

#endif