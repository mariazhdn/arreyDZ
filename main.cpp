#include <iostream>
using namespace std;

int main() 
{
    srand(time(0));
    const int D = 30;
    int sleep[D];

    cout << "Your sleep time for last 30 days: " << endl;

    for (int i = 0; i < D; i++) {
        sleep[i] = rand() % 9 + 4;
        cout << sleep[i] << " ";
    }
    cout << endl << endl;

    int maxLen = 0, maxStart = -1, currLen = 0, currStart = 0;            
    
    for (int i = 0; i < D; i++) 
    {
        if (sleep[i] >= 7 && sleep[i] <= 9) {
            if (currLen == 0) {
                currStart = i;
            }
            currLen++;
        }
        else 
        {
            if (currLen > maxLen) 
            {
                maxLen = currLen;
                maxStart = currStart;
            }
            currLen = 0;
        }
    }
    if (currLen > maxLen) {
        maxLen = currLen;
        maxStart = currStart;
    }
    if (maxLen > 0) {
        cout << "We found your best sleep days" << endl;
        cout << "Length: " << maxLen << " of days" << endl;
        cout << "Start (index): " << maxStart << ", End (index): " << (maxStart + maxLen - 1) << endl;

        double sum = 0;
        cout << "Hours of sleep: ";
        for (int i = maxStart; i < maxStart + maxLen; i++) {
            cout << sleep[i] << " ";
            sum += sleep[i];
        }
        cout << endl;

        double seredne = sum / maxLen;
        cout << "Seredne for those days: " << seredne << endl;
    }
    else {
        cout << "We are sorry but theres no days with right hours of sleep" << endl;
    }

    return 0;
}