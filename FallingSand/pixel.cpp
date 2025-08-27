#include "pixel.h"
#include "world.h"

pixel::pixel(int x, int y)
{
	this->pxID = 0;
	this->color = 0;
	this->state = 0;
	this->xPos = x;
	this->yPos = y;
}
pixel::~pixel()
{
}
int pixel::getPxID()
{
	return 0;
}
void pixel::setPxID(int pixelID)
{
	this->pxID = pixelID;
}