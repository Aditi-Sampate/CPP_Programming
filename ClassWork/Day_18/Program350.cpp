#include<iostream>
using namespace std;

class Number
{   
    public:
        int *Arr;
        int iLength;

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
};

int main()
{
    //step 1 : allocate memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //step 2 : use the memory 


    //step 3 : deallocate the memory
    delete number1;
    delete number2;

    
    return EXIT_SUCCESS;
}
