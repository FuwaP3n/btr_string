#ifndef _STRING_H_
#include <string.h>
#endif

#ifndef _STDLIB_H_
#include <stdlib.h>
#endif

#ifndef BTR_STRING_H
#define BTR_STRING_H

typedef struct {
	char *line; // stores the whole line
	int capacity; // stores the capacity of a line
	char *start; // stores the pointer to start
	char *end; // stores the pointer to end
} BTR_STRING;


// Initializing BTR_STRING struct and puts char *str into line
void BTR_STR_INIT(BTR_STRING * dest, char * str);

// Retruns whole char *line
char * BTR_STR_TO_STR(BTR_STRING * src);

// Copies whole BTR_STRUCTURE
void BTR_STRCPY(BTR_STRING * dest, BTR_STRING * src);

// Returns string that is between start and end pointer
char * BTR_STR_TO_STRn(BTR_STRING * src);

// Copies BTR_STRING srtucture, but new char *line will be between start and end pointer of BTR_STRING * src 
void BTR_STRCPYn(BTR_STRING * dest, BTR_STRING * src);

// Adds cut value to start pointer. cut could be less or more than zero
void BTR_STR_CUT_L(BTR_STRING * src, int cut);

// Adds cut value to end pointer. cut could be less or more than zero
void BTR_STR_CUT_R(BTR_STRING * src, int cut);
// NOTE: If end or start pointer exceeds capacity, it will be put to the start or end of char * line
// NOTE_2: If end will be less than start, it will become start+1
// If start is more than end, it will become end-1

// Appends line with src and also increase capacity of BTR_STRING dest
void BTR_STR_APPEND(BTR_STRING * dest, char * src);

// Rewrites line in BTR_STRING dest with src
void BTR_STR_R(BTR_STRING * dest, char *src);

// Rewrites line in BTR_STRING dest with src from start pointer
void BTR_STR_R_ST(BTR_STRING * dest, char * src);


#endif
