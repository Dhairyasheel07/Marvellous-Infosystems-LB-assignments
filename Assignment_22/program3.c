// input: iRow = 4, iCol = 4
/*output: 
   1    *   2   *   3   *   4   *   5
    
*/
#include<stdio.h>
void Pattern(int iele)
{
    int i = 0;

    for(i = 1; i <= iele ; i++)
    {
       printf("#\t%d\t*\t", i);
            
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