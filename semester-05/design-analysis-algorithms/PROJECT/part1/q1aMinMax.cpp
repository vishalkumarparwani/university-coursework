#include<iostream>
#include<vector>
#include<limits>
using namespace std;

long long comparisons = 0;

int readSize() {
    int n;
    while (true) {
        cout << "Enter array size (or -999 to exit): " << endl;
        cin >> n;

        if(cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter an integer" << endl;
            continue;
        }

        if (n == -999) {
            cout << "Exiting...\n";
            return 0;
        }
        if (n < 10) {
            cout << "Invalid. Minimum size is 10" << endl;
            continue;
        }
        return n;   
    }
}

vector<int> readValues(int n) {
    vector<int> arr;
    int value;
    cout << "Enter Values: " << endl;
    for (int i=0; i<n; ++i) {
        cout << "Enter at index " << i << " ";
        cin >> value;
        if(cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter an integer" << endl;
            --i;
            continue;
        }
        arr.push_back(value);

    }
    return arr;
}

//div and conquer
void minMax(const vector<int>& arr, int left, int right, int& mn, int& mx) {
    if(left == right) {
        mn = mx = arr[right];
        return;
    }
    if(left + 1 == right) {
        comparisons++;
        
        if(arr[left] < arr[right]) {
            mn = arr[left];
            mx = arr[right];
        }
        else {
            mn = arr[right];
            mx = arr[left];
        }
        return;
    }
    int mid = (left+right) / 2;

    int min1, min2, max1, max2;

    minMax(arr, left, mid, min1, max1);
    
    minMax(arr, mid + 1, right, min2, max2);

    comparisons += 2;

    mn = (min1 < min2) ? min1 : min2;
    mx = (max1 > max2) ? max1 : max2;
}

//brute force
void bruteMinMax(const vector<int>& arr, int& mn, int& mx) {
    mn = arr[0];
    mx = arr[0];

    int n = arr.size();
    for (int i=1; i<n; ++i) {
        comparisons += 2; //2(n-1) = 2n-2
        if(arr[i] < mn) mn = arr[i];
        if(arr[i] > mx) mx = arr[i];
    }
}


int main() {
    int n = readSize();

    if (n == 0) {
        return 0;
    }

    vector<int> arr = readValues(n);

    int minD, maxD;
    int minB, maxB;

    comparisons = 0;
    minMax(arr, 0, n - 1, minD, maxD);
    long long dcComparisons = comparisons;

    comparisons = 0;
    bruteMinMax(arr, minB, maxB);
    long long bruteComparisons = comparisons;

    cout << "\n--- Results ---\n";

    cout << "Divide and Conquer:\n";
    cout << "Minimum: " << minD << endl;
    cout << "Maximum: " << maxD << endl;
    cout << "Comparisons: " << dcComparisons << endl;

    cout << "\nBrute Force:\n";
    cout << "Minimum: " << minB << endl;
    cout << "Maximum: " << maxB << endl;
    cout << "Comparisons: " << bruteComparisons << endl;

    cout << "\nVerification: ";
    if (minD == minB && maxD == maxB) {
        cout << "Both algorithms produced the same results\n";
    } else {
        cout << "Results do not match\n";
    }

    return 0;
}