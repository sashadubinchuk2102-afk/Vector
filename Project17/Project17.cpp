#include <iostream>
#include "vectors.h"
using namespace std;

int main()
{
    vector<int> v1;
    vector<int> v2(10);
    vector<int> v3;
    vector<int> v4;
    vector<int> v5;

    fillV1(v1);
    fillV2(v2);
    fillV3(v3);

    copyV1toV4(v1, v4);
    copyV3toV5(v3, v5);

    printV3(v3);
    printV1Reversed(v1);

    shuffleV2(v2);
    modifyV2(v2);

    doubleElements(v4);
    recreateV5(v5, v4);

    int value;
    cout << "Enter value to search: ";
    cin >> value;

    findPositions(v5, value);
    swapVectors(v4, v5);

}
