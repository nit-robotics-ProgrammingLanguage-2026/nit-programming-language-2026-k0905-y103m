#include <stdio.h>
#include <string.h>
 
int main(void)
{
    char str[100];
    int len;
    char temp;
 
    if (scanf("%99s", str) != 1)
    {
        return 0;
    }
 
    len = (int)strlen(str);
 
    if (len > 0)
    {
        char *left = str;
        char *right = str + len - 1;
 
        while (left < right)
        {
            temp = *left;
            *left = *right;
            *right = temp;
 
            left++;
            right--;
        }
    }
 
    printf("%s", str);
    return 0;
}
