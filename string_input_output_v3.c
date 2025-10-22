#include <stdio.h>
int main()
{
    char str[10];
    scanf("%s", &str);
    printf("%s\n", str);

    // printf("%c\n", str[4]);
    // string ending charecter is null . ascci = '\0'
    printf("%d\n", str[6]);
    return 0;
}