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
point::point()
{
  x_cord; y_cord = 0;
}

point::point(int x, int y)
{
  x_cord = x; 
  y_cord = y;
}

point::~point()
{
}

void point::set_point(int x, int y){
  x_cord = x;
  y_cord = y;
}

void point::set_x(int x){
  x_cord = x;
}

void point::set_y(int y){
  y_cord = y;
}

int point::get_x() const {
  return x_cord;
}

int point::get_y() const {
  return y_cord;
}

std::string point::to_string() const {
  std::string cords = "";
  cords += std::to_string(x_cord) + "," + std::to_string(y_cord);
  return cords;
}
