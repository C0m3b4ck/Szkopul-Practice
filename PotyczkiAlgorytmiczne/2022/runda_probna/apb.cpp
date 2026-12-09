#include <iostream>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string a = "";
    string b = "";
    cin >> a;
    cin >> b;
    // compute
    if (size(a) < size(b)) {swap(a, b);} // make sure a is the larger one
    string padded_str = "";
    long long size_difference = 0;
    size_difference = size(a) - size(b);
    for (long long i = 0; i < size_difference; i++)
    {
        padded_str.push_back('0'); // add zeros so that both match lenghts
    }
    for (long long i = 0; i < size(b); i++)
    {
        padded_str.push_back(b[i]); // add rest of short number to padded string
    }
    b = padded_str; // use padded version of b
    string output_string = "";
    output_string.resize(size(a));
    short carry = 0;
    for (long long i = size(a); i >= 0; i--) // actual calculations
    {
        short num1 = (a[i] - '0');
        short num2 = (b[i] - '0');
        short tmp_sum = 0;
        tmp_sum = num1 + num2 + carry;
        if (tmp_sum > 9)
        {
            carry = tmp_sum / 10;
            tmp_sum = tmp_sum % 10;
        }
        else
        {
            carry = 0; // clear carry
        }
        char digit = tmp_sum + '0'; // turn into single digit
        output_string[i] = digit;
    }
    if (carry > 0) // if something remaining in carry
    {
        char output_digit = carry + '0';
        cout << output_digit; // output carry as single character
    }
    // output
    cout << output_string << "\n";
    return 0;
}