#include<iostream>
using namespace std;

int main()
{
    
    int number = 10;
    float price = 25.5;
    char grade = 'A';

    
    int *pNumber=&number;
    float *pPrice=&price;
    char *pGrade=&grade;

   

    // Printing Values and Addresses
    cout << "Integer Value = " << *pNumber << endl;
    cout << "Integer Address = " << pNumber << endl;

    cout << "\nFloat Value = " << *pPrice << endl;
    cout << "Float Address = " << pPrice << endl;

    cout << "\nCharacter Value = " << *pGrade << endl;
    cout << "Character Address = " << (void*)pGrade << endl;

    return 0;
}
