#include<stdio.h>
#include<string.h>

int main(){

    char a[15];

    char *ptr;

    int length = 0;

    printf("Enter any string:");
    scanf("%s",&a);

    ptr = a;

    while (*ptr != '\0')
    {
      length++;
      ptr++;
    }

  printf("Length of the string is  %d\n",length);

    return 0;
}