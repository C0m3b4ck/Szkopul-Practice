#include <iostream>
using namespace std;

int main()
{
    // input
    string pesel_str = "";
    cin >> pesel_str;

    // computation
    // 0 and 1 are last 2 digits of year of birth
    // 2 and 3 are the month number with something added based on years born
    // 4 and 5 are days of the month of birth
    // 6 to 8 - ordering numbers
    // 9 - gender (even means female)
    // 10 - final digit - control (C)

    // check if control sum is correct
    short control_sum = 0;
    short multiply_nums[10] = {1, 3, 7, 9, 1, 3, 7, 9, 1, 3};
    // verify control sum
    for (short i = 0; i < 10; i++)
    {
        char tmp_char = pesel_str[i];
        short tmp = tmp_char - '0';
        tmp = tmp * multiply_nums[i];
        control_sum = control_sum + tmp;
    }
    char tmp = pesel_str[10];
    short last_num = tmp - '0';
    short c_num = (10 - (control_sum % 10)) % 10; // 10 % 10 must become 0
    if (c_num != last_num) // incorrect control sum
    {
        cout << "PESEL jest niepoprawny!\n";
    }
    else // if control sum correct - check date (edgecase for 29.02)
    {
        // convert digits 0 to 4 into numerics
        char tmp = pesel_str[0];
        char tmp2 = pesel_str[1];
        short birth_year = 10 * (tmp - '0') + (tmp2 - '0');
        tmp = pesel_str[2];
        tmp2 = pesel_str[3];
        short birth_month = 10 * (tmp - '0') + (tmp2 - '0');
        tmp = pesel_str[4];
        tmp2 = pesel_str[5];
        short birth_day = ((tmp - '0') * 10) + (tmp2 - '0');

        if (birth_month > 60 && birth_month < 73) // from the future (2200-2299)
        {
            birth_year = birth_year + 2200;
            birth_month = birth_month - 60;
        }
        else if (birth_month > 40 && birth_month < 53) // from the future (2100-2199)
        {
            birth_year = birth_year + 2100;
            birth_month = birth_month - 40;
        }
        else if (birth_month < 13) // from the past (1900-1999)
        {
            birth_year = birth_year + 1900; // no change to birth month
        }
        else if (birth_month > 80 && birth_month < 93) // from the past (1800-1899)
        {
            birth_year = birth_year + 1800;
            birth_month = birth_month - 80;
        }
        else if (birth_month > 20 && birth_month < 33) // present-future (2000-2099)
        {
            birth_year = birth_year + 2000;
            birth_month = birth_month - 20;
        }

        // reject invalid month codes before indexing month_days
        if (birth_month < 1 || birth_month > 12)
        {
            cout << "PESEL jest niepoprawny!\n";
            return 0;
        }

        if (birth_month == 2) // if february is the month
        {
            // leap-year test
            bool leap = (birth_year % 4 == 0 && birth_year % 100 != 0)
                     || (birth_year % 400 == 0);
            if (leap) // is it a leap year
            {
                if (birth_day > 0 && birth_day < 30) // days greater than 0 and less than 30
                {
                    cout << "PESEL jest poprawny!\n";
                }
                else
                {
                    cout << "PESEL jest niepoprawny!\n";
                    return 0;
                }
            }
            else // not a leap year
            {
                if (birth_day > 0 && birth_day < 29)
                {
                    cout << "PESEL jest poprawny!\n";
                }
                else
                {
                    cout << "PESEL jest niepoprawny!\n";
                    return 0;
                }
            }
        }
        else
        {
            short month_days[12] = {31,28,31,30,31,30,31,31,30,31,30,31}; // february is checked in a different way anyway
            int month_index = birth_month - 1;
            if (month_days[month_index] >= birth_day && birth_day > 0) // if number of days matches
            {
                cout << "PESEL jest poprawny!\n";
            }
            else // day is 0 or more than allowed
            {
                cout << "PESEL jest niepoprawny!\n";
                return 0;
            }
        }
        // wrong ones - main already returned 0
        // check past, present, future
        if (birth_year > 2026)
        {
            cout << "PESEL jest z przyszlosci!\n";
        }
        else if (birth_year < 2026)
        {
            cout << "PESEL jest z przeszlosci!\n";
        }
        // handle 2026 edgecases
        else if (birth_day == 21 && birth_month == 10 && birth_year == 2026) // last day of the past
        {
            cout << "PESEL jest z przeszlosci!\n";
        }
        else if (birth_year == 2026 && birth_month < 10) // pre-october is the past
        {
            cout << "PESEL jest z przeszlosci!\n";
        }
        else if (birth_day < 21 && birth_month == 10 && birth_year == 2026) // earlier days in october
        {
            cout << "PESEL jest z przeszlosci!\n";
        }
        else if (birth_day > 21 && birth_month == 10 && birth_year == 2026) // later days in october - future
        {
            cout << "PESEL jest z przyszlosci!\n";
        }
        else if (birth_year == 2026 && birth_month > 10) // post-october months in 2026
        {
            cout << "PESEL jest z przyszlosci!\n";
        }
    }

    return 0;
}
