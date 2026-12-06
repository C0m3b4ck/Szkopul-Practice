#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    // input
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N = 0;
    vector<long long> utwory;
    vector<long long> przerwy;
    cin >> N;
    for (long long i = 0; i < N; i++)
    {
        long long tmp = 0;
        cin >> tmp;
        if (tmp != 0) {utwory.emplace_back(tmp); cout << "emplaced\n";} // debug
        else 
        {
            long long tmp1 = 0;
            cin >> tmp1;
            przerwy.emplace_back(tmp1);
            //sort(utwory.begin(), utwory.end(), greater<long long>()); // sort bc longest are preferred
            long long length = 0;
            if (utwory.size() > 0)
            {
                for (long long j = 0; j < utwory.size(); j++) // check which can fill break
                {
                    if (przerwy[i] % utwory[j] == 0) // found one to fill
                    {
                        length = utwory[j];
                        //utwory.erase(utwory.begin() + j);  // removes element
                        break;
                    }
                }
                cout << length << "\n"; // 0 if no such song found
            }
            cout << "executed " << utwory.size() << "\n"; // debug
        }
    }
    // compute - SUPPORT ADDING SONGS AFTER A BREAK (only available after some time)
    sort(utwory.begin(), utwory.end(), greater<long long>()); // sort bc longest are preferred
    /*for (long long i = 0; i < przerwy.size(); i++) // for every break
    {
        long long length = 0;
        for (long long j = 0; j < utwory.size(); j++) // check which can fill break
        {
            if (przerwy[i] % utwory[j] == 0) // found one to fill
            {
                length = utwory[j];
                utwory.erase(utwory.begin() + j);  // removes element
                break;
            }
        }
        cout << length << "\n"; // 0 if no such song found
    }*/
    return 0;
}