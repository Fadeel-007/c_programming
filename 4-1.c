#include <stdio.h>

//strrindex: return rightmost index of t in s, -1 if none 
int strrindex(char s[], char t[])
{
    int i, j, k;
    int rightmost = -1;  //track the rightmost occurrence 
    
    for (i = 0; s[i] != '\0'; i++) {
        //try to match t starting at position i 
        for (j = i, k = 0; t[k] != '\0' && s[j] == t[k]; j++, k++)
            ;
        
        // if we matched all of t, update rightmost 
        if (k > 0 && t[k] == '\0') {
            rightmost = i;
        }
    }
    
    return rightmost;
}

int main()
{
    char s[] = "hello world hello";
    char t1[] = "hello";
    char t2[] = "world";
    char t3[] = "xyz";
    
    printf("'%s' in '%s': %d\n", t1, s, strrindex(s, t1));  // 12
    printf("'%s' in '%s': %d\n", t2, s, strrindex(s, t2));  // 6
    printf("'%s' in '%s': %d\n", t3, s, strrindex(s, t3));  // -1
    
    return 0;
}