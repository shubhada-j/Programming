//accept the number from user and print number is prime or not
//final
import java.util.Scanner;

class NumberX
{
   public boolean CheckPrime(int iNo)
   {
        int iCnt = 0;
        boolean bFlag = true;               //Flag used only in boolean

        for(iCnt = 2 ; iCnt <= (iNo / 2) ; iCnt++)
        {
            if((iNo % iCnt) == 0)
            {
                bFlag = false; 
                break;          
            }
        }
        return bFlag;
   }
}

class program68
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);
      
        int iValue = 0;
        boolean bRet = false;
        
        System.out.println("Enter number : ");
        iValue = sobj.nextInt();

        NumberX nobj = new NumberX();

        bRet = nobj.CheckPrime(iValue);

        if(bRet == true)
        {
            System.out.println("Number is Prime number");
        }
        else
        {
            System.out.println("Number is not Prime number");
        }
        
    }
}

// Time Complexity : O(N/2)
// Where N >= 0