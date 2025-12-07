#include "vectors.h"
#include <iostream>
using namespace std;

void fillV1(vector<int>& v1)
{
    int n;
    cout << "Enter size of v1: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v1.push_back(x);
    }
}

void fillV2(vector<int>& v2)
{
    for (int i = 0; i < 10; i++)
        v2[i] = i + 1;
}

void fillV3(vector<int>& v3)
{
    int m;
    cout << "Enter size of v3: ";
    cin >> m;

    for (int i = 0; i < m; i++) {
        int r = 1 + rand() % 100;
        v3.push_back(r);
    }
}

void copyV1toV4(const vector<int>& v1, vector<int>& v4)
{
    v4 = v1;
}

void copyV3toV5(const vector<int>& v3, vector<int>& v5)
{
    if (v3.size() > 2)
        for (int i = 1; i < v3.size() - 1; i++)
            v5.push_back(v3[i]);
}

void printV3(const vector<int>& v3)
{
    cout << "v3: ";
    for (int x : v3) cout << x << " ";
    cout << endl;
}

void printV1Reversed(const vector<int>& v1)
{
    cout << "v1 reversed: ";
    for (int i = v1.size() - 1; i >= 0; i--)
        cout << v1[i] << " ";
    cout << endl;
}

void shuffleV2(vector<int>& v2)
{
    for (int i = 0; i < v2.size(); i++) {
        int j = rand() % v2.size();
        int t = v2[i];
        v2[i] = v2[j];
        v2[j] = t;
    }
}

void modifyV2(vector<int>& v2)
{
    if (v2.size() > 1)
        v2.erase(v2.begin() + 1);

    if (!v2.empty())
        v2.pop_back();

    cout << "v2: ";
    for (int x : v2) cout << x << " ";
    cout << endl;
}

void doubleElements(vector<int>& v4)
{
    vector<int> res;
    for (int x : v4) {
        res.push_back(x);
        res.push_back(x);
    }
    v4 = res;
}

void recreateV5(vector<int>& v5, const vector<int>& v4)
{
    v5.clear();

    for (int x : v4)
        if (x % 2 == 0)
            v5.push_back(x / 2);

    cout << "v5: ";
    for (int x : v5) cout << x << " ";
    cout << endl;
}

void findPositions(const vector<int>& v5, int value)
{
    cout << "Positions: ";
    int count = 0;

    for (int i = 0; i < v5.size(); i++)
        if (v5[i] == value) {
            cout << i << " ";
            count++;
        }

    cout << "\nCount = " << count << endl;
}

void swapVectors(vector<int>& v4, vector<int>& v5)
{
    vector<int> temp = v4;
    v4 = v5;
    v5 = temp;
}
