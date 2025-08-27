#ifndef PIXEL_H
#define PIXEL_H

#include "world.h"

class pixel : public world
{
public:
	pixel(int xPos, int yPox);
	~pixel();
	virtual void update();
	virtual int getPxID();
	virtual void setPxID(int pxID);

private:
	int pxID; // 0 = empty, 1 = sand, 2 = water, 3 = wall
	int color; // color of the pixel
	int state; // state of the pixel (solid, liquid, gas)
	int xPos; // x position of the pixel
	int yPos; // y position of the pixel
};

#endif