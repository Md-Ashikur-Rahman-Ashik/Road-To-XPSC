#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testcase;
    cin >> testcase;

    for (int i = 0; i < testcase; i++)
    {
        map<int, int> integerMap;

        int vectorSize;
        cin >> vectorSize;
        vector<int> integerVector(vectorSize + 1);
        for (int i = 0; i < vectorSize; i++)
        {
            cin >> integerVector[i];
            integerMap[integerVector[i]]++;
        }

        if (vectorSize == 2)
        {
            cout << "Yes\n";
            continue;
        }

        if (integerMap.size() > 2)
        {
            cout << "No\n";
        }
        else if (integerMap.size() == 1)
        {
            cout << "Yes\n";
        }
        else if (integerMap.size() == 2)
        {
            vector<int> valueVector;
            for (auto desiredPair : integerMap)
            {
                valueVector.push_back(desiredPair.second);
            }

            if (valueVector[0] == valueVector[1])
            {
                cout << "Yes\n";
            }
            else if (valueVector[0] + 1 == valueVector[1])
            {
                cout << "Yes\n";
            }
            else if (valueVector[0] == valueVector[1] + 1)
            {
                cout << "Yes\n";
            }
            else
            {
                cout << "No\n";
            }
        }
    }

    return 0;
}