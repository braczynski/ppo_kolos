#ifndef STEPPER_H
#define STEPPER_H

#include "ledinv.h"

class Stepper {
private:
	unsigned char ucLedCtr;
	void Step(enum Step eStep);
	Led MyLed;
	LedInv MyLedInv;
	unsigned char ucInversion;
public:
	void StepRight();
	void StepLeft();
	void SetMode(unsigned char ucMode);
};

#endif
