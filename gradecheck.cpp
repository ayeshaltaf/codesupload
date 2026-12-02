#include<stdio.h>

int main()
{
    int m[5],i,total=0;
    float avg,per;

    printf("Enter marks of 5 subjects: ");

    for(i=0;i<5;i++)
    {
        scanf("%d",&m[i]);
        total=total+m[i];
    }

    avg=total/5.0;
    per=(total/500.0)*100;

    printf("Total = %d\n",total);
    printf("Average = %.2f\n",avg);
    printf("Percentage = %.2f%%\n",per);

    if(per>=90)
        printf("Grade A");
    else if(per>=80)
        printf("Grade B");
    else if(per>=70)
        printf("Grade C");
    else if(per>=60)
        printf("Grade D");
    else
        printf("Grade F");

    return 0;
}
