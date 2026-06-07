#include <stdio.h>

void greeting(char name[]) {
    printf("Hello %s!\n", name);
}

void recursion(char name[], int times) {
    if (times == 0) return;

    printf("%s\n", name);
    recursion(name, times - 1);
}

int main() {

    char name[20];

    printf("Enter your name: ");
    scanf("%20s", name);

    greeting(name);
    recursion(name, 3);
    greeting(name);
    

return 0;
}
