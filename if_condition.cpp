#include <iostream>

using namespace std;
bool isPowerOfTwo(int n){
    return (n > 0)&&((n &(n-1)) == 0);


}

int main()
{
    int num;
    cout << "Enter a nunmber: ";
    cin >> num;

    if (isPowerOfTwo(num))
        cout << num << " is a Power of Two" << endl;
    else
        cout << num << " is NOT a Power of Two" << endl;


    return 0;
}