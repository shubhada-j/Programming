#include<iostream>
using namespace std;

class ArrayX
{
    public:
        int *Arr;
        int Size;

        ArrayX(int No)
        {
            Size = No;
            Arr = new int[Size];
        }

        ~ArrayX()
        {
            delete []Arr;
        }

        void Accept()   //getter
        {
            int i = 0;
            cout<<"Enter the elements : "<<"\n";

            for(i = 0; i<Size;i++)
            {
                cin>>Arr[i];
            }
        }

        void Display()  //setter
        {
            int i = 0;
            cout<<"Elemets of the array are : "<<"\n";

            for(i = 0; i<Size;i++)
            {
                cout<<Arr[i]<<"\n";
            }
        }

        int Summation()  //setter
        {
            int i = 0;
            int Sum = 0;

            for(i = 0; i<Size;i++)
            {
                Sum = Sum + Arr[i];
               
            }

            return Sum;
        }
};

int main()
{
    
    ArrayX aobj(5);

    aobj.Accept();
    aobj.Display();
    cout<<"Summation is : "<<aobj.Summation()<<"\n";

    return 0;
}

/*
Enter the elements :
10
20
30
40
50
Elemets of the array are :
10
20
30
40
50
Summation is : 150
*/