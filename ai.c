#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[100];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}

int is_palindrome(char str[])
{
    char *left = str;
    char *right = str + strlen(str);

    while (left < right)
    {
        while (left < right && !isalnum((unsigned char)*left))
        {
            left++;
        }
        while (left < right && !isalnum((unsigned char)*(right - 1)))
        {
            right--;
        }

        if (left < right)
        {
            if (tolower((unsigned char)*left) != tolower((unsigned char)*(right - 1)))
            {
                return 0;
            }
            left++;
            right--;
        }
    }

    return 1;
}
