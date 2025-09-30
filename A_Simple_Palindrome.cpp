#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;
    cin >> testcase;

    vector<char> characterVector = {'a', 'e', 'i', 'o', 'u'};

    for (int i = 0; i < testcase; i++)
    {
        int stringSize;
        cin >> stringSize;

        string desiredString;

        int count = 0;

        for (int i = 0; i < stringSize; i++)
        {
            if (count < 5)
            {
                desiredString.push_back(characterVector[count]);
                count++;
            }

            if (count >= 5)
            {
                count = 0;
            }
        }

        sort(desiredString.begin(), desiredString.end());

        cout << desiredString << '\n';
    }

    return 0;
}