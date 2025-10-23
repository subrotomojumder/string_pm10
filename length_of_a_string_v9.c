#include <stdio.h>
int main()
{
    char str[101];
    scanf("%s", str);
    // printf("%s\n", str);
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        count++;
    }
    printf("Length of the string: %d\n", count);
    return 0;
}