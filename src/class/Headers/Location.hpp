#ifndef LOCATION_HPP
#define LOCATION_HPP
#include <string>
#include <vector>
#include "Entity.hpp"

class Location : public Entity {
	
protected:
	std::string terrain;
	int x_size, y_size;
	Location* parentLocation = nullptr; 	// O "Pai" (ex: Planeta Terra)
	std::vector<Location*> subLocations;    // As "Filhas" (ex: Cidades)
public:
	Location(int id, std::string name, std::string terrain, int x_size, int y_size, int x, int y);

	void addSubLocation(Location* child) {
		child->parentLocation = this;
		this->subLocations.push_back(child);
	}

	std::string getTerrain() {
		return this->terrain;
	}

	int get_x_size() const { return this->x_size; }
	int get_y_size() const { return this->y_size; }
};

#endif