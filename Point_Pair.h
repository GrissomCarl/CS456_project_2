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

#include "Point.h"

class Point_Pair
{
private:
  point a;
  point b;
  unsigned long int sqr_distance;

public:
  Point_Pair();
  Point_Pair(point, point);
  ~Point_Pair();

  std::string to_string();

  bool operator>(const Point_Pair& b);
  bool operator<(const Point_Pair& b);
};

#endif