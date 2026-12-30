import java.util.*;

class program140
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {10,20,30,40,50};

        //bad programming practice(int iCnt)
        for(int iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }

        System.out.println(iCnt);       //error -> iCnt initilize inside the for loop so its life end after ending the loop 
    }
}