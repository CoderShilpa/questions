//{7,2,8,6,9}  ans:3, because 3 elements in it 7,8and 9 is greater then its previous element

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int count = 1;
    int maxi = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxi) {
            maxi = arr[i];
            count++;
        }
    }

    cout << count;
    return 0;
}

