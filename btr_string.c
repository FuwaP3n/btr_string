typedef struct {
	char *line;
	int capacity;
	char *start;
	char *end;
} BTR_STRING;

void BTR_STR_INIT(BTR_STRING * dest, char * str){
	dest->capacity = strlen(str);
	dest->line = realloc(dest->line, dest->capacity);
	strcpy(dest->line, str);
	dest->start = dest->line;
	dest->end = dest->start+dest->capacity-1;
}

char * BTR_STR_TO_STR(BTR_STRING * src){
	char * str = malloc(src->capacity);
	strcpy(str, src->line);
	return str;
}

void BTR_STRCPY(BTR_STRING * dest, BTR_STRING * src){
	dest->capacity = src->capacity;
	dest->line = realloc(dest->line, dest->capacity);
	dest->start = src->start;
	dest->end = src->end;
	strcpy(dest->line, src->line);
}

char * BTR_STR_TO_STRn(BTR_STRING * src){
	char * str = malloc(src->end - src->start);
	char buf = *src->end;
	*src->end = '\0';
	strcpy(str, src->start);
	*src->end = buf;
	return str;
}

void BTR_STRCPYn(BTR_STRING * dest, BTR_STRING * src){
	dest->capacity = src->end - src->start;
	dest->line = realloc(dest->line, dest->capacity);
	dest->start = dest->line;
	dest->end = dest->line + dest->capacity -1;
	char buf = *src->end;
	*src->end = '\0';
	strcpy(dest->line, src->start);
	*src->end = buf;
}

void BTR_STR_CUT_L(BTR_STRING * src, int cut){
	if(src->line < src->start + cut){
		src->start = src->line;
	} else if(src->end-1 < src->start+cut){
		src->start = src->end-1;
	} else {
		src->start = src->start + cut;
	}
}

void BTR_STR_CUT_R(BTR_STRING * src, int cut){
	if(src->start +1 > src->end + cut){
		src->end = src->start +1;
	} else if(src->line + capacity - 1 < src-end + cut){
		src->end = src->line + capacity -1;
	} else {
		src->end = src->end + cut;
	}
}

void BTR_STR_APPEND(BTR_STRING * dest, char * src){
	dest->capacity = strlen(src);
	dest->end = dest->line + dest->capacity-1;
	dest->line = realloc(dest->line, dest->capacity);
	strcpy(dest->end, src);
	dest->end = dest->line + dest->capacity -1;
}

void BTR_STR_R(BTR_STRING * dest, char *src){
	if(dest->capacity < strlen(src)){ 
		BTR_STR_INIT(dest, src);
	} else {
		char buf = *(dest->line+strlen(src)-1);
		strcpy(dest->line, src);
		*(dest->line+strlen(src)-1) = buf;
	}
}

void BTR_STR_R_ST(BTR_STRING * dest, char * src){
	if(dest->capacity < dest->start - dest->line + strlen(src)){
		dest->capacity = dest->start - dest->line + strlen(src);
		dest->line = realloc(dest->capacity);
		strcpy(dest->line, src);
		dest->end = dest->line + dest->capacity -1;
	} else {
		char buf = *(dest->start + strlen(src) -1);
		strcpy(dest->start, src);
		*(dest->start + strlen(src) -1) = buf;
	}
}
