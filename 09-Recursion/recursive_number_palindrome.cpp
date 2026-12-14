#include <iostream>
using namespace std;
int reversenumber(int n, int rev = 0)
{
    if (n == 0)
    {
        return rev;
    }
    int lastdigit = n % 10;
    rev = (rev * 10) + lastdigit;
    return reversenumber(n / 10, rev);
}
bool isPalindrome(int n)
{
    if (n < 0)
    {
        return false;
    }
    return n == reversenumber(n);
}
int main()
{
    int num;
    std::cout << "Enter a number: ";
    std::cin >> num;

    if (isPalindrome(num))
    {
        std::cout << num << " is a palindrome." << std::endl;
    }
    else
    {
        std::cout << num << " is not a palindrome." << std::endl;
    }

    return 0;
}