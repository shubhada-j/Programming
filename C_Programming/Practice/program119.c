#include<stdio.h>
//ERROR due to stdlib.h (header file mot included)
int main()
{
    int *Brr = NULL;
    int iLength = 0;
    int iCnt = 0;

    // Step 1 : Accept the number of elements
    printf("Enter number of Elements : ");
    scanf("%d",&iLength);

    //Step 2 : Allocate the memory
    Brr = (int *)malloc(iLength * sizeof(int));

    //Step 3 : Accept the values from user
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d\n",Brr[iCnt]);
    }

    //Step 4 : Use the memory(LOGIC)

    //step 5 : Deallocate the memory
    free(Brr);

    return 0;
}