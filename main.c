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
    /* TODO: 大文字小文字同一視・英数字以外無視の回文判定 */
    int len = strlen(str);
    int left = 0;
    int right = len - 1;

    while (left < right)
    {
        // 左側の文字を英数字に変換
        while (left < right && !isalnum(str[left]))
        {
            left++;
        }
        // 右側の文字を英数字に変換
        while (left < right && !isalnum(str[right]))
        {
            right--;
        }
        // 大文字小文字を同一視
        if (tolower(str[left]) != tolower(str[right]))
        {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}
