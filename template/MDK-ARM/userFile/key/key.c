#include "key.h"
enum key_state key1_state = key_off;
enum key_state key2_state = key_off;

void key_delay()
{
	//°´¼üÏû¶¶º¯Êı
	static uint16_t i,j;
	for(i=0;i<100;i++)
		for(j=0;j<1000;j++);
}

