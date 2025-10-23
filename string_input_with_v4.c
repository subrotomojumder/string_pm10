#include <stdio.h>
int main()
{
    char str[50];
    // use gets
    // gets(str);
    // use fgets
    fgets(str, 5, stdin); // 5-1 = 4 char + 1 null character
    printf("%s\n ", str);
    return 0;
}