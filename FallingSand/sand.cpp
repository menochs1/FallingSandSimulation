#include "sand.h"

sand::sand()
{
	this->pxID = 1;
	this->color = 0xFFFF00; // yellow
	this->state = 1; // solid
}
sand::~sand()
{
}
void sand::update()
{
}
void sand::draw()
{
}
int sand::getPxID()
{
	return 1;
}
void sand::setPxID(int pxID)
{
}