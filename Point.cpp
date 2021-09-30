/*
*	Author: Carl Grissom
*	Filename: point.cpp
*	Date: 09/25/2021
*
*	Description: 
*
*/
 
#include "Point.h"

// creates point based at the origin
Point::Point()
{
  x_cord; y_cord = 0;
}

Point::Point(int x, int y)
{
  x_cord = x; 
  y_cord = y;
}

Point::~Point()
{
}

void Point::set_point(int x, int y){
  x_cord = x;
  y_cord = y;
}

void Point::set_x(int x){
  x_cord = x;
}

void Point::set_y(int y){
  y_cord = y;
}

int Point::get_x() const {
  return x_cord;
}

int Point::get_y() const {
  return y_cord;
}

std::string Point::to_string() const {
  std::string cords = "(";
  cords += std::to_string(x_cord) + "," + std::to_string(y_cord) + ")";
  return cords;
}

