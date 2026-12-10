#include <iostream>
using namespace std;

int main()
{
    // input
    // no cin.tie because needs to communicate with tester program
    long long N = 0; // number of enemy hits
    cin >> N;
    long long enemy_striketime[N];
    long long enemy_ballpos[N];
    for (long long i = 0; i < N; i++)
    {
        long long T = 0; long long A = 0;
        cin >> T >> A;
        enemy_striketime[i] = T;
        enemy_ballpos[i] = A;
    }
    long long Q = 0;
    cin >> Q;
    long long bajtek_startpos[Q];
    long long bajtek_speed[Q];
    for (long long i = 0; i < Q; i++)
    {
        long long P = 0; long long V = 0;
        cin >> P >> V;
        bajtek_startpos[i] = P;
        bajtek_speed[i] = V;
    }
    // compute
    for (long long i = 0; i < Q; i++) // for every query
    {
        long long succesful_saves = 0;
        long long Tprevious = 0; // always smaller due to sequential input (1,2,3 etc.)
        long long P = bajtek_startpos[i];
        long long V = bajtek_speed[i];
        bool check_right = true;
        for (long long j = 0; j < N; j++) // for all enemy strikes
        {
            long long Tcurrent = enemy_striketime[j];
            long long A = enemy_ballpos[j];
            //cout << "------------------------\n"; // debug
            //cout << "Values before calc: " << P << " " << Tcurrent << " " << Tprevious << " " << V << " " << A << "\n"; // debug
            if (P <= A) // A is larger - needs to move right
            {
                check_right = true;
                P = P + ((Tcurrent - Tprevious) * V);
            }
            else
            {
                check_right = false;
                P = P - ((Tcurrent - Tprevious) * V);
            }
            //cout << "Values after calc: " << P << " " << Tcurrent << " " << Tprevious << " " << V << " " << A << "\n"; // debug
            //cout << "Max position: " << P << " " << check_right << "\n"; // debug
            if (check_right == true)
            {
                if (P >= A)
                {
                    succesful_saves = succesful_saves + 1;
                    P = A;  // set pos to enemy ball pos
                }
                                else // he failed - break sequence
                {
                    //cout << "BREAK!!!\n"; // debug
                    break;
                }
            }
            else if (check_right == false)
            {
                if (P <= A)
                {
                    succesful_saves = succesful_saves + 1;
                    P = A; // set pos to enemy ball pos
                }
                else // he failed - break sequence
                {
                    //cout << "BREAK!!!\n"; // debug
                    break;
                }
            }
            else // he failed - break sequence
            {
                //cout << "BREAK!!!\n"; // debug
                break;
            }
            Tprevious = Tcurrent; // update time for equasion
        }
        cout << succesful_saves << "\n";
    }
    return 0;
}
