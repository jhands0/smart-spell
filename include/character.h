#ifndef _CHARACTER_H
#define _CHARACTER_H

typedef struct {
	int level;
	int stats[6] = {0, 0, 0, 0, 0, 0};    // [str, dex, con, int, wis, cha]
    int defences[4] = {0, 0, 0, 0};      // [ac, fortitude, reflex, will]
} Character;

void set_level(Character chr, int value);

void overwrite_stat(Character chr, int idx, int value);

void overwrite_defence(Character chr, int idx, int value);

void calculate_defences(Character chr);

#endif