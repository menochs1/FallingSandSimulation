#ifndef WORLD_H
#define WORLD_H

#include <vector>

class world
{
public:
	world();
	~world();
	virtual void update();
private:
	int worldWidth;
	int worldHeight;
	std::vector<std::vector<pixel>> worldGrid;
};


#endif