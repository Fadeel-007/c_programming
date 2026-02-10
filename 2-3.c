#include <stdio.h>

//squeeze: delete each char in s1 that matches any char in s2 
void squeeze(char s1[], char s2[])
{
    int i, j, k;
    int found;
    
    for (i = j = 0; s1[i] != '\0'; i++) {
        found = 0;
        
        // check if s1[i] exists in s2 
        for (k = 0; s2[k] != '\0' && !found; k++) {
            if (s1[i] == s2[k]) {
                found = 1;
            }
        }
        
        // if not found in s2, keep it 
        if (!found) {
            s1[j++] = s1[i];
        }
    }
    s1[j] = '\0';  // terminate the result 
}

int main()
{
    char s1[] = "hello world";
    char s2[] = "lo";
    
    printf("Before: %s\n", s1);
    squeeze(s1, s2);
    printf("After: %s\n", s1);
    
    return 0;
}