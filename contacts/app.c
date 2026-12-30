// contact project creator CAgent47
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

void IError() {	printf("Invalid Input!\n"); }

int main(void) {

		// using structs
		user User;
		user *uptr = &User;
		userINFO UINFO;
		userINFO *UIptr = &UINFO;


		// inputs
		int Uname = scanf("%49s", &uptr->name);
		int Ufamily = scanf("%49s", &uptr->family);
		int Inumber = scanf("%d", &UIptr->number);
		int Iage = scanf("%d", &UIptr->age);
		int Iaddress = scanf("%s", &UIptr->address);
		int Iemail = scanf("%s", &UIptr->email);
		int Inickname = scanf("%s", &UIptr->nickname);
		int Iwork_info = scanf("%s", &UIptr->work_info);
		int Inote = scanf("%s", &UIptr->note);
		int Iweb = scanf("%s", &UIptr->web);

		if (Uname != 1) {
			IError()
			return 1;
		}
		
		return 0;
}