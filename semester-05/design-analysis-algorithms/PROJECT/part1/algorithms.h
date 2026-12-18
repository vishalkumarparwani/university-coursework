#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <vector>
using namespace std;

extern long long comparisons;

void minMax(const vector<int>& arr, int left, int right, int& mn, int& mx);

void bruteMinMax(const vector<int>& arr, int& mn, int& mx);

#endif