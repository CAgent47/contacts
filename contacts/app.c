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
		char address[100];
		char email[100];
		char nickname[100];
		char work_info[50];
		char note[100];
		char web[100];
} userINFO;

int main(void) {

		// using structs
		user User;
		user *uptr = &User;
		userINFO UINFO;
		userINFO *UIptr = &UINFO;
		

		// inputs
		int Iname = scanf("%49s", &uptr->name);
		int Ifamily = scanf("%49s", &uptr->family);
		if (Iname != 1 && Ifamily != 1)	{
				printf("ERROR: INVALID INPUT!\n");
				return 1;		
		}
		
	
		return 0;
}