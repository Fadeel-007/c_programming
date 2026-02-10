#include <stdio.h>
#include <string.h>

//reverse_helper: recursive helper function 
void reverse_helper(char s[], int left, int right)
{
    char temp;
    
    if (left >= right)  //base case: done when pointers meet/cross 
        return;
    
    // swap characters at left and right 
    temp = s[left];
    s[left] = s[right];
    s[right] = temp;
    
    //recursively reverse the middle portion 
    reverse_helper(s, left + 1, right - 1);
}

//reverse: reverse string s in place 
void reverse(char s[])
{
    reverse_helper(s, 0, strlen(s) - 1);
}

int main()
{
    char s1[] = "hello";
    char s2[] = "abcdef";
    char s3[] = "a";
    char s4[] = "";
    
    printf("Before: '%s'\n", s1);
    reverse(s1);
    printf("After: '%s'\n\n", s1);
    
    printf("Before: '%s'\n", s2);
    reverse(s2);
    printf("After: '%s'\n\n", s2);
    
    printf("Before: '%s'\n", s3);
    reverse(s3);
    printf("After: '%s'\n\n", s3);
    
    printf("Before: '%s'\n", s4);
    reverse(s4);
    printf("After: '%s'\n", s4);
    
    return 0;
}