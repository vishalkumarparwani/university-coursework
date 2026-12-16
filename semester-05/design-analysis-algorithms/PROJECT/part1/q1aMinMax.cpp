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


void minMax(vector<int>& arr, int left, int right, int& mn, int& mx);




void bruteMinMax(vector<int>& arr, int& mn, int& mx) {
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

    return 0;
}