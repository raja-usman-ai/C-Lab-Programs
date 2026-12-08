
#include<iostream>
using namespace std;

int add(int,int);
int sub(int,int);
int mult(int,int);
int divide(int,int);
int power(int,int);

int main()
{
    int num1,num2,choice;

    cout<<"Enter first number: ";
    cin>>num1;

    cout<<"Enter second number: ";
    cin>>num2;

    cout<<"\n===== MENU ====="<<endl;
    cout<<"1. Addition"<<endl;
    cout<<"2. Subtraction"<<endl;
    cout<<"3. Multiplication"<<endl;
    cout<<"4. Division"<<endl;
    cout<<"5. Power"<<endl;

    cout<<"\nEnter your choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1:
            add(num1,num2);
            break;

        case 2:
            sub(num1,num2);
            break;

        case 3:
            mult(num1,num2);
            break;

        case 4:
            divide(num1,num2);
            break;

        case 5:
            power(num1,num2);
            break;

        default:
            cout<<"Invalid choice!";
    }

    cout<<"\nName: Raja Usman";

    return 0;
}

int add(int a,int b)
{
    int sum=a+b;
    cout<<"Sum="<<sum;
    return sum;
}

int sub(int a,int b)
{
    int subtract=a-b;
    cout<<"Subtraction="<<subtract;
    return subtract;
}

int mult(int a,int b)
{
    int multiply=a*b;
    cout<<"Multiplication="<<multiply;
    return multiply;
}

int divide(int a,int b)
{
    if(b!=0)
    {
        int division=a/b;
        cout<<"Division="<<division;
        return division;
    }
    else
    {
        cout<<"Division is not possible!";
        return 0;
    }
}


// Power Function
int power(int num1,int num2)
{
    int result=1;

    for(int i=1;i<=num2;i++)
    {
        result=result*num1;
    }

    cout<<"\nPower = "<<result;

    return result;
}

