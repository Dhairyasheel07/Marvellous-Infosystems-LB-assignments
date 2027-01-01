// input: iRow = 4, iCol = 4
/*output: 
   5    #   4   #   3   #   2   #   1
    
*/
#include<stdio.h>
void Pattern(int iele)
{
    int i = 0;

    for(i = iele; i >= 1; i--)
    {
       printf("%d\t#\t", i);
            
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