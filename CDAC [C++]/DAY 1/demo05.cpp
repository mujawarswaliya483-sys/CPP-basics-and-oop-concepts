#include<iostream>
using namespace std;

class Test{
    private:
        int num1;
        const int num2;
        mutable int num3;
    public:
        // constant members are initialized into constructor initializer list
        Test(int n1, int n2, int n3): num2(n2)
        {
            this->num1 = n1;
            this->num3 = n3;
        }

        void setNum1(int n){
            this->num1 = n;
        }

        void setNum3(int n) const
        {
            this->num3 = n;     // without mutable gives error
        }                       // with mutable we can modify non constant member into constant member function

        int getNum1() const  
        {
            return this->num1;
        }

        int getNum2()  const
        {
            return this->num1;
        }

        int getNum3()   const
        {
            return this->num1;
        }

                    // Test *this
        void fun1() 
        {
            this->num1++;
            // this->num2++;    // error
            this->num3++;
        }

                    // const Test *this
        void fun2() const
        {    
            // this->num1--;    // error
            // this->num2--;    // error
            // this->num3--;    // error
        }

        void display(){
            cout << "num1 = " << num1 << endl;
            cout << "num2 = " << num2 << endl;
            cout << "num3 = " << num3 << endl;
        }

};

int main()
{
    Test t1(10, 20, 30);

    t1.display();   // 10 20 30
    t1.fun1();
    t1.display();   // 11 21 31

    //t1.num3 = 33;   // error

    const Test t2(1, 2, 3);

    //t2.display(); //error
    t2.fun2();

    return 0;
}