// contact project creator CAgent47

// TODO: fix search system find just name or number
// TODO: create better db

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

void IError() {
		printf("Invalid Input!\n"); 
}

int condition4Input(int UserInput) {
		if (UserInput != 1) {
			IError();
			return 1;
		}

		return 0;
}

int word_exists(const char *filename, const char *word) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("can't open file\n");
        return -1;
    }

    char line[200];
    while (fgets(line, sizeof(line), fp) != NULL) {
        if (strstr(line, word) != NULL) {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

int main(void) {

		// using structs
		user User;
		user *uptr = &User;
		userINFO UINFO;
		userINFO *UIptr = &UINFO;

		int section;
		printf("1.add\n2.search\nSelect your Option\n");
		scanf("%d", &section);


		if (section == 1) {		// inputs
				int results[10];
				printf("name:\n");
				results[0] = scanf("%49s", uptr->name);
				printf("family:\n");
				results[1] = scanf("%49s", uptr->family);
				printf("number:\n");
				results[2] = scanf("%d", &UIptr->number);
				printf("age:\n");
				results[3] = scanf("%d", &UIptr->age);
				printf("address:\n");
				results[4] = scanf("%99s", UIptr->address);
				printf("email:\n");
				results[5] = scanf("%99s", UIptr->email);
				printf("nickname:\n");
				results[6] = scanf("%99s", UIptr->nickname);
				printf("Work Info:\n");
				results[7] = scanf("%49s", UIptr->work_info);
				printf("note:\n");
				results[8] = scanf("%99s", UIptr->note);
				printf("web:\n");
				results[9] = scanf("%99s", UIptr->web);

				for (int i = 0; i < 10; i++) {
					if(condition4Input(results[i])) {	
						return 1;
					}
				}

				// create file
				FILE *fptr;
				fptr = fopen("contacts.txt", "a");

				if (fptr == NULL) {
						printf("can't open file\n");
						return 1;
				}

				// Insert Data
				printf("Inserting Data...\n");
				fprintf(fptr, "Name: %s\n", uptr->name);
				fprintf(fptr, "Family: %s\n", uptr->family);
				fprintf(fptr, "Number: %d\n", UIptr->number);
				fprintf(fptr, "Age: %d\n", UIptr->age);
				fprintf(fptr, "Address: %s\n", UIptr->address);
				fprintf(fptr, "Email: %s\n", UIptr->email);
				fprintf(fptr, "Nickname: %s\n", UIptr->nickname);
				fprintf(fptr, "Work Information: %s\n", UIptr->work_info);
				fprintf(fptr, "Note: %s\n", UIptr->note);
				fprintf(fptr, "Website: %s\n", UIptr->web);
				fprintf(fptr, "=============================================\n");

				fclose(fptr);
		} else if (section == 2) {
				char query[100];
				printf("Search (name or number):\n");
				scanf("%99s", query);

				FILE *fp = fopen("contacts.txt", "r");
				if (fp == NULL) {
					printf("No contacts file found\n");
					return 1;
				}

				char line[200];
				int found = 0;
				int print_block = 0;

				while (fgets(line, sizeof(line), fp) != NULL) {
					if (strstr(line, query) != NULL) {
						found = 1;
						fclose(fp);
						fp = fopen("contacts.txt", "r");
						print_block = 0;
						while (fgets(line, sizeof(line), fp) != NULL) {
							if (strncmp(line, "Name:", 5) == 0 || strncmp(line, "Number:", 7) == 0) {
								print_block = 1;
							}
							if (print_block) {
								printf("%s", line);
							}
							if (strstr(line, "====") != NULL) {
								print_block = 0;
								break;
							}
						}
						break;
					}
				}

				if (!found) {
					printf("Not found!\n");
				}

				fclose(fp);
		}
}