# Project Prompt

Gerado em: 2026-05-01T17:22:30.014Z  
Arquivos incluídos: 7 | Resumidos via IA: 0 | Alterados desde último relatório: 3

## 📁 Estrutura do Projeto

```
├── src
│   └── class
│       ├── Headers
│       │   ├── Entity.hpp
│       │   ├── Location.hpp
│       │   └── People.hpp
│       └── Implementations
│           ├── Location.cpp
│           └── People.cpp
├── dev.ps1
└── main.cpp
```

## 📄 Arquivos

### 🔄 [2 lines] `dev.ps1`

```
g++ -std=c++26 -finput-charset=UTF-8 -fexec-charset=UTF-8 main.cpp src/class/Implementations/*.cpp -o main.exe
if ($?) { ./main.exe }
```

### 🔄 [70 lines] `main.cpp`

```
﻿#include <iostream>
#include <windows.h>
#include <conio.h>
#include "src/class/Headers/People.hpp"
#include "src/class/Headers/Location.hpp"

void drawDisplay() {
	
}

void keyPressDetector(bool& running, People* player) {
	while (running) {

        if (_kbhit()) { // 1. Verifica se houve clique
            char key = _getch(); // 2. Pega a tecla

			std::cout << key << "\n";
            
            switch (key) {
                case 'w': case 'W':
					player->walk(0, 1);
					break;
				case 's': case 'S':
					player->walk(0, -1);
					break;
                case 'a': case 'A':
					player->walk(-1, 0);
					break;
                case 'd': case 'D':
					player->walk(1, 0);
					break;
                case 'q': case 'Q':
					running = false;
					break;
            }
        }
    }
}

void gameLoop(Location* location, People* player) {
	
    std::cout << "Use WASD para mover. Aperte 'Q' para sair." << std::endl;
    
    bool running = true;
	keyPressDetector(running, player);

}

int main() {

	std::cout << "Áé´x\n";

	SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

	Location *world = new Location(1, "World", 1000, 1000, 0, 0);
	Location *state = new Location(2, "São Paulo", 400, 400, 0, 0);
	Location *city = new Location(3, "Rio Claro", 100, 100, 0, 0);

	state->addSubLocation(city);
	world->addSubLocation(state);

	People *poorPeople = new People(1, "Marcos", state, 0, 0);
	poorPeople->showEntityInfo();

	gameLoop(world, poorPeople);

	return 0;
}
```

### 📌 [37 lines] `src/class/Headers/Entity.hpp`

```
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

	int x = 0;
	int y = 0;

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
```

### 🔄 [30 lines] `src/class/Headers/Location.hpp`

```
#ifndef LOCATION_HPP
#define LOCATION_HPP
#include <string>
#include <vector>
#include "Entity.hpp"

class Location : public Entity {
	
protected:
	int x_size, y_size;
	Location* parentLocation = nullptr; 	// O "Pai" (ex: Planeta Terra)
	std::vector<Location*> subLocations;    // As "Filhas" (ex: Cidades)
public:
	Location(int id, std::string name, int x_size, int y_size, int x, int y);

	void addSubLocation(Location* child) {
		child->parentLocation = this;
		this->subLocations.push_back(child);
	}

	int get_x_size() const {
		return this->x_size;
	}

	int get_y_size() const {
		return this->y_size;
	}
};

#endif
```

### 📌 [26 lines] `src/class/Headers/People.hpp`

```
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

void setCurrentLocation(Location* location) {
		this->currentLocation = location;
	}

	void walk(int deltaX, int deltaY);
	
};

#endif
```

### 📌 [5 lines] `src/class/Implementations/Location.cpp`

```
#include <iostream>
#include "../Headers/Location.hpp"

Location::Location(int id, std::string name, int x_size, int y_size, int x, int y)
	: Entity(id, name, x, y), x_size(x_size), y_size(y_size) {}
```

### 📌 [12 lines] `src/class/Implementations/People.cpp`

```
#include <iostream>
#include "../Headers/People.hpp"
#include "../Headers/Location.hpp"

People::People(int id, std::string name, Location* currentLocation, int x, int y) :
	Entity(id, name, x, y), currentLocation(currentLocation) {}

void People::walk(int deltaX, int deltaY) {
	this->x += deltaX;
    this->y += deltaY;
    std::cout << getName() << " caminhou para: (" << x << ", " << y << ")" << std::endl;
}
```
