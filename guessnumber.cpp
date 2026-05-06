#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
 
void InputValidation(double &guess)
{
    while (guess<1 || guess>100);
    {
        cout<<"Invalid Input. Re-enter guess (1-100): ";
        cin>>guess;
    }
}

 
int main()
{
​srand(time(0));
​int low = 1, high = 100, x;
​for (int i = 1; i < 21; i++)
​{
​​x = low + rand() % (high - low + 1);
​}


 
}