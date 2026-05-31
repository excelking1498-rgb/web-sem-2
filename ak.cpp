    !`
    #include <iostream>
#include <cmath>
using namespace std;

int digits(int n)
{
    int flag = 0;
    for (int temp = n; temp != 0; temp /= 10)
    {
        flag++;
    }
    return flag;
}

bool isArm(int n)
{
    int num = digits(n);
    int sum = 0;
    int original = n;

    for (int temp = n; temp != 0; temp /= 10)
    {
        int rem = temp % 10;
        sum += pow(rem, num);
    }

    return sum == original;
}

void printarm(int n)
{
    for (int i = 10; i <= n; i++)
    {
        if (isArm(i))
        {
            cout << i << " ";
        }
    }
    cout << endl;
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    printarm(n);
}