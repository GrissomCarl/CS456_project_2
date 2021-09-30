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

Point_Pair::Point_Pair(Point a, Point b)
{
  this->a = a;
  this->b = b;
  long int x_diff = b.get_x() - a.get_x();
  long int y_diff = b.get_y() - a.get_y();
  distance = std::sqrt(unsigned(x_diff * x_diff) + unsigned(y_diff * y_diff));
}

Point_Pair::~Point_Pair()
{
}

unsigned long int Point_Pair::get_distance() const {
  return distance;
}

std::string Point_Pair::to_string()
{
  std::stringstream out;
  out << "The points " << a.to_string() << " and "
      << b.to_string() << " are the closest with a distance of " 
      << distance;
  return out.str();
}

bool Point_Pair::operator>(const Point_Pair &b)
{
  return this->distance > b.distance;
}

bool Point_Pair::operator<(const Point_Pair &b)
{
  return this->distance < b.distance;
}
