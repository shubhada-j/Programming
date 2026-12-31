import java.util.*;

class program142
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int iCnt = 0;

        // Step 1 : Accept the number of elements

        System.out.println("Enter the no. of elements : ");
        int iLength = sobj.nextInt();

        //Step 2 : Allocate the memory

        //Brr = (int *)malloc(sizeof(int) * iLength);
        int Brr[] = new int[iLength];

        //Step 3 : Accept the values from user

        System.out.println("Enter the elements : ");
        
        for(iCnt = 0; iCnt < Brr.length; iCnt++)
        {
            Brr[iCnt] = sobj.nextInt();
        }

        //Step 4 : Use the memory

        System.out.println("Elements of the array are : ");

        for(iCnt = 0; iCnt < Brr.length; iCnt++)
        {
            System.out.println(Brr[iCnt]);
        }
        
        //step 5 : Deallocate the memory
        
        Brr = null;
        System.gc();
    }
}