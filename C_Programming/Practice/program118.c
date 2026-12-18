#include<stdio.h>

int Summation(int Arr[],int iSize)           
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

int main()
{
    int iLength = 4;
    int iCnt = 0;
    int iRet = 0;

    int Brr[iLength];
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&Brr[iCnt]);
    }

    iRet = Summation(Brr,iLength);     //callbyaddress(1st parameter),callbyvalue(2nd parameter)
    
    printf("Summation is: %d",iRet);

    return 0;
}


