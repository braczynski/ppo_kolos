#ifndef STEPPER_H
#define STEPPER_H

#include "led.h"

class Stepper : private Led {
private:
	unsigned char ucLedCtr;
	void Step(enum Step eStep);
public:
	void StepRight();
	void StepLeft();
	Stepper(unsigned char ucLedPos = 0);
};

#endif
