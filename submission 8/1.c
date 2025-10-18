#include <stdio.h>

int stringLength(const char *str)
{
    const char *ptr = str;
    int length = 0;
    while (*ptr != '\0')
    {
        length++;
        ptr++;
    }
    return length;
}

int main()
{
    char myString[] = "Hello World";
    int len = stringLength(myString);
    printf("The string is: %s\n", myString);
    printf("The length of the string is: %d\n", len);
    return 0;
}