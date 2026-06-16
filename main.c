
#include <stdio.h>
#include <stdbool.h>
typedef enum
{
    Exit=0,
    withdraw=1,
    deposit=2,
    check=3
}MenuOption;

void negative(bool *invalid)
{
    printf("Insufficient funds, please try again\n");
    *invalid=true;
}
void choice(int n, float *b,bool *invalid)
{
    float a;/*amount*/
    *invalid=false;

     switch(n)
        {
            case withdraw:
            printf("Type in amount to withdraw:");
            scanf("%f",&a);
            if(a>*b)
            {
                negative(invalid);
                return;
            }
            else
            {
                *b-=a;
            }
            printf("Total balance available:%.2f\n",*b);
            break;

            case deposit:
            printf("Type in amount to deposit:");
            scanf("%f",&a);
            if(a>=1000)
            {
                *b+=a*1.02;
                printf("Total balance available:%.2f\nBONUS ADDED 2%: %.2f\n",*b,*b-(*b/1.02));
            }
            else{
                *b+=a;
                printf("Total balance available:%.2f\n",*b);

            }
            break;

            case check:
            printf("Total balance available:%.2f\n",*b);
            break;

            case Exit:
            printf("Thank you for using our app.\n");
            break;

            default:
            printf("Invalid choice, please try again\n");
            *invalid=true;

        }
}
void Menu(void)
{
    int m;/*menu*/
    float b=0;/*balance*/
    bool invalid;
    do{
        printf("Type in:\n1 for Withdroal\n2 for Deposit\n3 to check Balance\n0 to exit\n");
        scanf("%d",&m);
        choice((MenuOption)m,&b,&invalid);
    }
    while(m!=0 || invalid);
}
int main()
{
    Menu();
    return 0;
}
