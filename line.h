//
// Created by Alex Nolen on 6/19/24.
// the header file for the Line class
// contains the Constructors, Accessors & Mutators

#include "lineproject.h"

#ifndef CMAKESFMLPROJECT_LINE_H
#define CMAKESFMLPROJECT_LINE_H


class Line {
private:
    Point pointOne;
    Point pointTwo;
    float slope;

public:
    // Constructors
    // ------------------------------------------------------------
    Line(); //default

    // Property constructors

    Line (Point p1, Point p2);

    Line (Point p, float s);

    // Accessors & Mutators (getters & setters)
    // ------------------------------------------------------------

    bool isEmpty();

    float calculateYIntercept();

    float calculateDistance();

    float calculateAngle();

    void printLine();

    void drawLine();
};



#endif //CMAKESFMLPROJECT_LINE_H