#include<iostream>
using namespace std;

int main()
{
    // const int num = 10;
    // num is integer constant
    // num = 20;
    // num++;

    int num = 10;
    
    // const int *ptr = &num; 
    // ptr is a pointer to integer constant

    //  ptr = NULL;
    // *ptr = 20;   // error

    //int *const ptr = &num;
    // ptr is a constant pointer to integer

    // ptr = NULL;     // error
    //*ptr = 20;

    const int *const ptr = &num;
    // ptr is a constant pointer to intger constant

    // ptr = NULL;  // error
    // *ptr = 20;   // error

    return 0;
}