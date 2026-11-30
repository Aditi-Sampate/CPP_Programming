#include<iostream>
using namespace std;

class Number
{   
    private:
        int *Arr;
        int iLength;

    public:
        Number(int iSize)
        {
            this->iLength = iSize;
            this->Arr = new int[iLength];
            cout<<"Inside constructor"<<endl;
        }

        ~Number()
        {
            cout<<"Inside Destructor"<<endl;
            delete []this->Arr;
        }

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements :\n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }

        }

        void Display()
        {
            int iCnt = 0;

            cout<<"Elements of the array are : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }

        }

        int Summation()
        {
            int iCnt = 0, iSum = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }

            return iSum;
        }

        
        float Average()
        {
            int iCnt = 0, iSum = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }

            return (float)iSum / (float)iLength;
        }

};

int main()
{
    int iSize = 0, iRet = 0;
    float fRet = 0;

    cout<<"Enter number of elements :\n";
    cin>>iSize;

    //step 1 : allocate memory
    Number *number1 = new Number(iSize);

   
    //step 2 : use the memory 
    number1 -> Accept();
    number1 -> Display();

    iRet = number1->Summation();
    cout<<"Summation is : "<<iRet<<endl;

    fRet = number1->Average();
    cout<<"Average is : "<<fRet<<endl;

    //step 3 : deallocate the memory
    delete number1;
    
    
    return EXIT_SUCCESS;
}
