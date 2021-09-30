/*
*	Author: Carl Grissom
*	Filename: closest_pairs.h
*	Date: 09/25/2021
*
*	Description: class that holds point pairs and their distances
*
*/
 

#ifndef _POINT_PAIR_H
#define _POINT_PAIR_H

#include <string>
#include <iostream>
#include <math.h>

#include "Point.h"

class Point_Pair
{
private:
  Point a;
  Point b;
  long double distance;
  
public:
  Point_Pair();
  Point_Pair(Point, Point);
  ~Point_Pair();

  unsigned long int get_distance() const;

  std::string to_string();


  // overload operators compare by distance between points
  bool operator>(const Point_Pair& b);
  bool operator<(const Point_Pair& b);
};

#endif