// phone contact project creator CAgent47
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// user name and family
typedef struct {
	char name[50];
	char family[50];
} user;

// user information struct
typedef struct {
	int number;
	int age;
	char address[];
	char email[100];
	char nickname[];
	char work_info[50]
	char note[];
	char web[];
} userINFO;

int main(void) {
	printf("Hello World\n");
	return 0;
}