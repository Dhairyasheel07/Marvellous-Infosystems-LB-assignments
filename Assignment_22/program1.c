// input: iRow = 4, iCol = 4
/*output: 
    * * * #
    * * # *
    * # * *
    # * * *
    
*/
#include<stdio.h>
void Pattern(int iele)
{
    int i = 0;

    for(i = 0; i < iele; i++)
    {
       printf("%c\t",'A' + i);
            
    }
}

int main()
{
    int iValue1 = 0;

    printf("Enter number of Rows & Column: \n");
    scanf("%d",&iValue1);

    Pattern(iValue1);

    return 0;
}