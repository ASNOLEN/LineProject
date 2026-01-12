//
// Created by Alex Nolen on 6/19/24.
// gets points that are provided by the user and calculates
// them to get a line, slope or a point then puts them on a display

#include "line.h"
#include <cmath>
#include <SFML/Graphics.hpp>

Line::Line() { // set up empty object
    pointOne = {0, 0};
    pointTwo = {0, 0};
    slope = 0.f;
}

Line::Line(Point p1, Point p2) { // Get two points from user then calculate slope
    pointOne = p1;
    pointTwo = p2;
    slope = static_cast<float>(pointTwo.y - pointOne.y) / (pointTwo.x - pointOne.x);
} // Get two points from user then calculate slope

Line::Line(Point p, float s) { // get one point from user and slope then calculate second point
    pointOne = p;
    slope = s;
    int yint = pointOne.y - static_cast<int>(slope * pointOne.x);
    pointTwo = {0, yint};
} // get one point from user and slope then calculate second point

// Methods
bool Line::isEmpty() { // line is empty
    return (pointOne.x == 0 && pointOne.y == 0 && pointTwo.x == 0 && pointTwo.y == 0);
}

float Line::calculateYIntercept() { // calculate where the y axis will connect with the line
    double Yintercept = pointOne.y - (slope * pointOne.x);
    return (Yintercept);
}

float Line::calculateDistance() {// calculate the distance of two points
    float distance = sqrt(pow(pointTwo.x - pointOne.x, 2) + pow(pointTwo.y - pointOne.y, 2));
    return distance;
}

float Line::calculateAngle() { // calculate the angle of the line
    float angle = atan2((pointTwo.y - pointOne.y), (pointTwo.x - pointOne.x));
    angle = angle * 180.f;// turn the angle into degrees
    return angle;
}

void Line::printLine() { // give the user the info of the line
    std::cout << "Line: (" << pointOne.x << "," << pointOne.y
              << ") to (" << pointTwo.x << "," << pointTwo.y << ")" << std::endl;
    std::cout << "Y-Intercept: " << calculateYIntercept() << std::endl;
    std::cout << "Distance: " << calculateDistance() << std::endl;
    std::cout << "Angle: " << calculateAngle() << " degrees" << std::endl;
}// give the user the info of the line

void Line::drawLine() {// making the display window and drawing the line
    sf::RenderWindow window {{WIN_WIDTH, WIN_HEIGHT}, "Line Project"};

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        window.clear(sf::Color::Black);

        // Drawing the X and Y axes on the screen
        sf::Vertex xAxis[] = {
                sf::Vertex(sf::Vector2f(1, WIN_HEIGHT - 1)),
                sf::Vertex(sf::Vector2f(WIN_WIDTH - 1, WIN_HEIGHT - 1))
        };
        sf::Vertex yAxis[] = {
                sf::Vertex(sf::Vector2f(1, 1)),
                sf::Vertex(sf::Vector2f(1, WIN_HEIGHT - 1))
        };
        window.draw(xAxis, 2, sf::Lines);
        window.draw(yAxis, 2, sf::Lines);

        // Drawing the line between the two points
        sf::Vertex line[] = { // subtract the screen by the y for correct y display
                sf::Vertex(sf::Vector2f(pointOne.x, WIN_HEIGHT - pointOne.y)),
                sf::Vertex(sf::Vector2f(pointTwo.x, WIN_HEIGHT - pointTwo.y))
        };
        window.draw(line, 2, sf::Lines);

        window.display();
    }
}// making the display window and drawing the line