#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    int i,v=0,c=0;

    printf("Enter a string: ");
    scanf(" %[^\n]",str);

    for(i=0;str[i]!='\0';i++)
    {
        if((str[i]>='a'&&str[i]<='z')||
           (str[i]>='A'&&str[i]<='Z'))
        {
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||
               str[i]=='o'||str[i]=='u'||str[i]=='A'||
               str[i]=='E'||str[i]=='I'||str[i]=='O'||
               str[i]=='U')
                v++;
            else
                c++;
        }
    }

    printf("Vowels = %d\n",v);
    printf("Consonants = %d",c);

    return 0;
}
