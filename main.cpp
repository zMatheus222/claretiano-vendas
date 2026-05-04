#include <iostream>
#include <windows.h>
#include <conio.h>
#include "src/class/Headers/People.hpp"
#include "src/class/Headers/Location.hpp"

void drawDisplay(People* player, Location* location) {

	const int x_size = location->get_x_size();
	const int y_size = location->get_y_size();
	const int player_x = player->getX();
	const int player_y = player->getY();

	std::cout << "x_size: " << x_size << " | y_size: " << y_size <<
		" | player_x: " << player_x << " | player_y: " << player_y << " \n";

	for (int y = 0; y <= y_size; y++) {

		for (int x = 0; x <= x_size; x++) {
			std::string pixel = (x == player_x && y == player_y) ? "🟦" : location->getTerrain();
			std::cout << pixel;
		}
		
		std::cout << "\n";
	}
}

void keyPressDetector(bool& running, People* player, Location* location) {

	while (running) {

		char key = _getch(); // 2. Pega a tecla

		std::cout << key << "\n";
		
		switch (key) {
			case 'w': case 'W':
				player->reduceY();
				break;
			case 's': case 'S':
				player->addY();
				break;
			case 'a': case 'A':
				player->reduceX();
				break;
			case 'd': case 'D':
				player->addX();
				break;
			case 'q': case 'Q':
				running = false;
				break;
		}
    
		system("cls");
		drawDisplay(player, location);
    }

}

void gameLoop(People* player) {
	
    std::cout << "Use WASD para mover. Aperte 'Q' para sair." << std::endl;
    
    bool running = true;
	
	keyPressDetector(running, player, player->getLocation());

}

int main() {

	SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

	Location *world = new Location(1, "World", "🟦", 80, 80, 0, 0);
	Location *state = new Location(2, "São Paulo", "🟩", 40, 40, 0, 0);
	Location *city = new Location(3, "Rio Claro", "🧱", 20, 20, 0, 0);

	state->addSubLocation(city);
	world->addSubLocation(state);

	People *people = new People(1, "Marcos", city, 0, 0);
	people->showEntityInfo();

	gameLoop(people);

	return 0;
}