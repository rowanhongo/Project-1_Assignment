#include <stdio.h>
#include <string.h>
//beginning of code

char word[13];

int main () {

do {

printf("Welcome, Choose your Fighter\n");
printf(" Scorpion\n");
printf(" Anubis\n");
printf(" Sub Zero\n");
printf(" Exit\n");
printf("Enter your choice: ");

scanf("%13s",word);

if (strcmp(word, "Scorpion") == 0) {
        printf("You selected Scorpion!\n");
    }
    else if (strcmp(word, "Anubis") == 0) {
        printf("You selected Anubis!\n");
    }
    else if (strcmp(word, "SubZero") == 0) {
        printf("You selected SubZero!\n");
    }
    else if (strcmp(word, "Exit") == 0) {
        printf("Goodbye!\n");
    break;
    }
    else {
        printf("Invalid choice.\n");
    continue;
    }

}while (strcmp(word, "Exit") != 0);
return 0;
}
