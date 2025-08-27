#include "world.h"
#include <vector>
#include "pixel.h"

world::world()
{
	this->worldWidth = 100;
	this->worldHeight = 100;

	// Resize the outer vector to worldWidth, and each inner vector to worldHeight
	worldGrid.resize(worldWidth, std::vector<pixel>());
	for (int x = 0; x < worldWidth; x++)
	{
		worldGrid[x].resize(worldHeight);
		for (int y = 0; y < worldHeight; y++)
		{
			worldGrid[x][y] = pixel(x, y);
		}
	}
	worldGrid[50][50].setPxID(1); // set the pixel at (50, 50) to be sand
}

world::~world()
{
	for (int x = 0; x < worldWidth; x++)
	{
		for (int y = 0; y < worldHeight; y++)
		{
			worldGrid[x][y].~pixel();
		}
	}
}