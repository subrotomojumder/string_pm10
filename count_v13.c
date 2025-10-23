#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000001];
    scanf("%s", s);
    int length = strlen(s);
    int sumation = 0;
    for (int i = 0; i < length; i++)
    {
        sumation += s[i] - 48; // converting char to int (ASCII value of '0' is 48)
        // printf("%d\n", atoi(s[i]));
    }
    printf("%d\n", sumation);
    return 0;
}