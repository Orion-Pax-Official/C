#include <stdio.h>
int main()
{
    char a[20];
    int vowels=0,consonsants=0;
    printf("Enter a word : ");
    scanf("%s",a);
        for(int i=0;a[i]!='\0';i++)
        {
            if(a[i] == 'A'||a[i] == 'E'||a[i] == 'I'||a[i] == 'O'||a[i] == 'U'||a[i] == 'a'||a[i] == 'e'||a[i] == 'i'||a[i] == 'o'||a[i] == 'u')
            {
                vowels++;
            }
            else
            {
                consonsants++;
            }
        }
        printf("The number vowels in word is : %d",vowels);
        printf("\nThe number vowels in word is : %d",consonsants);
        return 0;
}