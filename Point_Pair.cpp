/*
*	Author: Carl Grissom
*	Filename: Point_Pair.cpp
*	Date: 09/25/2021
*
*	Description: point pair implementation 
*
*/
 
#include "Point.h"
#include "Point_Pair.h"

Point_Pair::Point_Pair()
{
}

Point_Pair::Point_Pair(point a, point b)
{
  this->a = a;
  this->b = b;
  long int x_diff = b.get_x() - a.get_x();
  long int y_diff = b.get_y() - a.get_y();
  sqr_distance = unsigned(x_diff * x_diff) + unsigned(y_diff * y_diff);
}

Point_Pair::~Point_Pair()
{
}

std::string Point_Pair::to_string()
{
  std::stringstream out;
  out << a.to_string() << " "
      << b.to_string() << " D^2: "
      << std::to_string(sqr_distance);
  return out.str();
}

bool Point_Pair::operator>(const Point_Pair &b)
{
  return this->sqr_distance > b.sqr_distance;
}

bool Point_Pair::operator<(const Point_Pair &b)
{
  return this->sqr_distance < b.sqr_distance;
}
