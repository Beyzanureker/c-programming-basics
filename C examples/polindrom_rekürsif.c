#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isPalindrome(char str[], int start, int end);

int main() 
{
    char str[100];
    
    
    printf("Bir string giriniz: ");
    scanf("%s", str);

    
    int length = strlen(str);

    
    if (isPalindrome(str, 0, length - 1))
    {
        printf("%s bir palindromdur.\n", str);
    } else
    {
        printf("%s bir palindrom değildir.\n", str);
    }

    return 0;
}

bool isPalindrome(char str[], int start, int end) 
{
   
    if (start >= end) 
    {
        return true;
    }

    
    if (str[start] != str[end])
    {
        return false;
    }

    
    return isPalindrome(str, start + 1, end - 1);
}


