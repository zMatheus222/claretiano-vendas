#include <iostream>
#include "../Headers/Location.hpp"

Location::Location(int id, std::string name, std::string terrain, int x_size, int y_size, int x, int y)
	: Entity(id, name, x, y), terrain(terrain), x_size(x_size), y_size(y_size) {}