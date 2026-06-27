//find out  the length of string using pointers...

#include <stdio.h>

int main() {
    char str[100], *p;
    int len = 0;

    printf("Enter string :-  ");
    gets(str);

    p = str;

    while (*p != '\0') {
        len++;
        p++;
    }

    printf("Length of the string :-  %d", len);

    
}