#include <stdio.h>
#include <string.h>

int main(){
	char userName[10]="STUDENT";
	char password[5]="1234";
	char user[10];
	char pass[5];
	char code[5]="0000";
	char codeWritten[10];	
	printf("enetr your username \n");
	scanf("%s",user);
	printf("enter your password \n");
	scanf("%s",pass);
	
	if(strcmp(userName, user) == 0 && strcmp(password, pass) == 0){
		printf("LOGIN SUCCESSFULLY\n");
//		printf("/n");
int choice;
int id;
char name[20];

while(1){

		printf("---------LIBRARY  MENU---------\n");
		printf("1)Issue Book \n");
		printf("2) Return Book \n");
		printf("3) Exit \n");
		printf("choose an option \n");
		scanf("%d", &choice);
		
		
		switch(choice){
			case 1:
				printf("Enter your name\n");
				scanf("%s", name);
				
				printf("Enter your ID\n");
				scanf("%d",&id);
				printf("ENTER THE BOOK CODE\n");
				scanf("%s",codeWritten);
				
				
								if(strcmp(code, codeWritten) == 0){
								
					printf("BOOK ISSUED SUCCESSFULLY to %s with ID %d...!\n", name ,id);
				}
				else{
					printf("incorrect book code.try again later");
					
				}
				break;
				
				case 2:
					printf("Enter your Name and ID\n");
					scanf("%s %d",name,&id);
					
				printf("ENTER THE BOOK CODE YOU WANT TO RETURN\n");
				scanf("%d", &codeWritten);
					printf("Your Book has been Returned SUCCESSFULLY >>>\n");
					break;
					case 3:
						printf("existing.....");
						return 0;
						default:
							printf("incorrect choice");
						}
		}

		}
	
	else{
		printf("login failed");
		
	}
	return 0;
}


