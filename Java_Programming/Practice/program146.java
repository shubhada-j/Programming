import java.util.Scanner;
class ArrayX
{
    public static void Update(int Arr[])
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt]++;
        }
    }
}
class program146
{

    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

         System.out.println("Enter the no. of elements : ");
        int iLength = sobj.nextInt();

        int Brr[] = new int[iLength];

        System.out.println("Enter the elements : ");
        
        int iCnt = 0;

        for(iCnt = 0; iCnt < iLength; iCnt ++)
        {
            Brr[iCnt] = sobj.nextInt();
        }
        
        System.out.println("Array element before function call : ");

        for(iCnt = 0; iCnt < iLength; iCnt ++)
        {
            System.out.println(Brr[iCnt]);
        }

        ArrayX aobj = new ArrayX();
        aobj.Update(Brr);

        System.out.println("Array element after function call : ");

        for(iCnt = 0; iCnt < iLength; iCnt ++)
        {
            System.out.println(Brr[iCnt]);
        }

        Brr = null;
        System.gc();
    }
}
