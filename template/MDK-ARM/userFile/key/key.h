#ifndef __KEY_H
#define __KEY_H	

#include "main.h"

enum key_state
{
	key_on,
	key_off
};

void key_delay();
extern enum key_state key1_state;
extern enum key_state key2_state;
#endif
