#pragma once
#include <vector>
using namespace std;

void fillV1(vector<int>& v1);
void fillV2(vector<int>& v2);
void fillV3(vector<int>& v3);

void copyV1toV4(const vector<int>& v1, vector<int>& v4);
void copyV3toV5(const vector<int>& v3, vector<int>& v5);

void printV3(const vector<int>& v3);
void printV1Reversed(const vector<int>& v1);

void shuffleV2(vector<int>& v2);
void modifyV2(vector<int>& v2);

void doubleElements(vector<int>& v4);

void recreateV5(vector<int>& v5, const vector<int>& v4);

void findPositions(const vector<int>& v5, int value);

void swapVectors(vector<int>& v4, vector<int>& v5);

