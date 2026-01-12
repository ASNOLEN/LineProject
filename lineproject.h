//
// Created by Alex Nolen on 6/19/24.
// the header file for line projects global constants and
// function prototypes

#include <cmath>
#include <iostream>

#ifndef CMAKESFMLPROJECT_LINEPROJECT_H
#define CMAKESFMLPROJECT_LINEPROJECT_H

//Global Constants
//------------------------------------------------------------
const unsigned int WIN_WIDTH = 800;
const unsigned int WIN_HEIGHT = 600;

enum menu {
    Exit,
    TwoPoint,
    PointSlope,
    PrintL,
    DrawL
};

// Point structure
//------------------------------------------------------------
struct Point {
    int x;
    int y;
};

// Function prototypes
//------------------------------------------------------------

Point getPoint();
float getSlope();
int getMenuChoice();
void displayMenu();

#endif //CMAKESFMLPROJECT_LINEPROJECT_H