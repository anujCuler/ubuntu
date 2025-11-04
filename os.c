#include <stdio.h>

int main(void)
{
    char name[30];
    printf("Please enter your name: ");
    scanf("%s", name);
    printf("Hello World, %s!\n", name);
    return 0;
}
