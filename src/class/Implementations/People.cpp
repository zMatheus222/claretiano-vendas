#include <iostream>
#include "../Headers/People.hpp"
#include "../Headers/Location.hpp"

People::People(int id, std::string name, Location* currentLocation, int x, int y) :
	Entity(id, name, x, y), currentLocation(currentLocation) {}

void People::walk(int deltaX, int deltaY) {
	this->x += deltaX;
    this->y += deltaY;
    // std::cout << getName() << " caminhou para: (" << x << ", " << y << ")" << std::endl;
}