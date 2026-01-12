// lineproject.cpp
// COP 2006 Summer 2024
// Alex Nolen
//
// a simple program that takes user input of two points or a
// slope and calculates other measurments and places the
// line on a display
//------------------------------------------------------------
// Libraries
//------------------------------------------------------------

#include <SFML/Graphics.hpp>
#include <iostream>
#include "lineproject.h"
#include "line.h"

// unction Definitions
//------------------------------------------------------------

int main() {
    Line line;

    int choice;
    do {// loop for menu options that repeat till exit
        displayMenu();
        choice = getMenuChoice();

        switch (choice) {
            case TwoPoint: {// get two points then calculate the slope
                Point p1 = getPoint();
                Point p2 = getPoint();
                line = Line(p1, p2);
                break;
            }
            case PointSlope: {// get one point and a slope and calculate the other point
                Point p1 = getPoint();
                float slope = getSlope();
                line = Line(p1, slope);
                break;
            }
            case PrintL: {// print calculated info of line to user
                if (!line.isEmpty()) {
                    line.printLine();
                } else {
                    std::cout << "Line is Empty." << std::endl;
                }
                break;
            }
            case DrawL: {// draw the line on a window with a x and y axis
                if (!line.isEmpty()) {
                    line.drawLine();
                } else {
                    std::cout << "Line is Empty." << std::endl;
                }
                break;
            }
            case Exit:// exit the loop
                choice = Exit;
                break;

            default: // re promt user
                std::cout << "Invalid choice, try again!!" << std::endl;

        }

    } while (choice != Exit);

    return 0;
}

// Function Implementations
Point getPoint() { // get a point from the user
    Point point{};
    std::cout << "Enter x-coordinate: ";
    std::cin >> point.x;
    std::cout << "Enter y-coordinate: ";
    std::cin >> point.y;
    return point;
}


float getSlope() { //get the slope of a line from the user
    float slope;
    std::cout << "Enter slope: ";
    std::cin >> slope;
    return slope;
}

void displayMenu() { // display the menu options
    std::cout << "Menu: " << std::endl;
    std::cout << "1. Enter two points" << std::endl;
    std::cout << "2. Enter point and slope" << std::endl;
    std::cout << "3. Print the Line" << std::endl;
    std::cout << "4. Draw the Line" << std::endl;
    std::cout << "5. Exit" << std::endl;
}

int getMenuChoice() { // recieve the users choice and give to main
    int choice;
    std::cout << "Enter your choice: ";
    std::cin >> choice;
    return choice;
}