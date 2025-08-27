#ifndef SAND_H
#define SAND_H

#include "pixel.h"

class sand : public pixel
{
public:
	sand();
	~sand();
	void update();
	void draw();
	int getPxID();
	void setPxID(int pxID);
private:
	int pxID; // 0 = empty, 1 = sand, 2 = water, 3 = wall
	int color; // color of the pixel
	int state; // state of the pixel (solid, liquid, gas)
	int xPos; // x position of the pixel
	int yPos; // y position of the pixel
};
#endif