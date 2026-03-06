//program to show the use of getchar function in an interactive environment
#include<stdio.h>
int main()
{
 char ch;
 printf("entera character:");
 ch = getchar();
 printf("you entered:%c",ch);
 return 0;
}
//output
//entera character:A
//you entered:A

//program to show the use of puthcar function
#include<stdio.h>
int mai()
{
    char ch = "A";
    putchar(ch);
    return 0;
}
//output
//A
//c program to show the use of getchar & putchar() function
#include<stdio.h>
int main()
{
    char gender;
    printf("enter M or F:");
    gender = getchar();
    printf("your gender is:");
    putchar(gender);
    return 0;
}
//enter M or F:f
//your gender is:f

//=== Code Execution Successful ===