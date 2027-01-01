#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
    int n;
    long long t;
    cin >> n >> t;

    vector<int> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int l = 0;
    int max_books = 0;
    long long sum = 0;

    for(int r = 0; r < n; r++) {

        // Expand the window
        sum += a[r];

        // Shrink while sum exceeds t
        while(sum > t) {
            sum -= a[l];
            l++;
        }

        // Update maximum window size
        max_books = max(max_books, r - l + 1);
    }

    cout << max_books << endl;

    return 0;
}