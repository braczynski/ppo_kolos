#ifndef LED_H
#define LED_H

class Led {
private:
	unsigned char ucLedCtr;
	void Step(enum Step eStep);
	void On(unsigned char ucLedIndex);
public:
	void StepRight();
	void StepLeft();
	void Init();
};

#endif
