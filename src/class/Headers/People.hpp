#ifndef PEOPLE_HPP
#define PEOPLE_HPP
#include <string>
#include "Entity.hpp"
#include "Location.hpp"

class People : public Entity {
	
protected:
	Location* currentLocation;
public:
	People(int id, std::string name, Location* currentLocation, int x, int y);

	// getters
	Location* getLocation() {
		return this->currentLocation;
	}

	// setters
	void setCurrentLocation(Location* location) {
		this->currentLocation = location;
	}

	void addX() { if (this->getX() < this->currentLocation->get_x_size()) this->x++; }
	void reduceX() { if (this->getX() > 0) this->x--; }

	void addY() { if (this->getY() < this->currentLocation->get_y_size()) this->y++; }
	void reduceY() { if (this->getY() > 0) this->y--; }

	// comportamentos
	void walk(int deltaX, int deltaY);
	
};

#endif