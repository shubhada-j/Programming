#include<stdio.h>

void Display(int Arr[],int iSize)           
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);      
    }
}

int main()
{
    int iLength = 4 ;

    int Brr[iLength];
    
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&Brr[iCnt]);
    }

    Display(Brr,iLength);     //callbyaddress(1st parameter),callbyvalue(2nd parameter)
    
    return 0;
}


