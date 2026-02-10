#include <stdio.h>

int lower(int c)
{
    return (c >= 'A' && c <= 'Z') ? c + 'a' - 'A' : c;
}

int main()
{
    printf("%c\n", lower('A'));  // prints 'a'
    printf("%c\n", lower('Z'));  // prints 'z'
    printf("%c\n", lower('m'));  // prints 'm' (already lowercase)
    printf("%c\n", lower('5'));  // prints '5' (not a letter)
    
    return 0;
}