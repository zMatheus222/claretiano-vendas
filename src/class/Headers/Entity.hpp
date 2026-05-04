#ifndef ENTITY_HPP
#define ENTITY_HPP
#include <string>
#include <iostream>
#include <concepts>
#include <string>

class Entity {
	
protected:
	int id;
	std::string name;

	// toda entidade precisa de um local até mesmo o próprio local
	int x = 0;
	int y = 0;

	// toda entidade precisa de um tamanho
	int size_x = 0;
	int size_y = 0;

public:

	Entity(int id, std::string name, int x, int y) : id(id), name(name), x(x), y(y) {}
	virtual ~Entity() = default;

	virtual int getX() const { return x; }
    virtual int getY() const { return y; }

	virtual int getId() const { return id; }
    virtual std::string getName() const { return name; }

	void showEntityInfo() const {
        std::cout << "{ ID: " << this->getId() 
                  << ", Name: " << this->getName() 
                  << " }" << std::endl;
	}
	
};

#endif