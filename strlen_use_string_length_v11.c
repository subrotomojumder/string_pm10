#include <stdio.h>
#include <string.h>
int main()
{
    char str[101];
    scanf("%s", str);
    int size = strlen(str);
    // printf("%s", str);
    printf("%d\n", size);
    return 0;
}