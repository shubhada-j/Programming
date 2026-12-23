#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 

bool LinearSearch(int Arr[],int iSize,int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if (Arr[iCnt] == iNo) 
        {
            bFlag = true;
            break;
        }    
    }

    return bFlag;
}

int main()
{
    int iLength = 0;
    int *Brr = NULL;
    int iCnt = 0;
    int bRet = false;
    int iValue = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    Brr = (int*)malloc(sizeof(int)*iLength);

    printf("Enter the elements : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&Brr[iCnt]);
    }

    printf("Enter the element that you want to search : ");
    scanf("%d",&iValue);

    bRet = LinearSearch(Brr,iLength,iValue);

   if(bRet == true)
   {
        printf("Elmenet is present\n");
   }
   else
   {
        printf("Elemenet is not present");
   }

    free(Brr);

    return 0;

}
