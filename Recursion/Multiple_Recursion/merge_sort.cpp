#include <bits/stdc++.h>
using namespace std;

void merge(vector<int>& var, int low, int mid, int high) {
    vector<int> temp;
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high) {
        if (var[left] <= var[right]) {
            temp.push_back(var[left]);
            left++;
        } else {
            temp.push_back(var[right]);
            right++;
        }
    }

    while (left <= mid) {
        temp.push_back(var[left]);
        left++;
    }

    while (right <= high) {
        temp.push_back(var[right]);
        right++;
    }

    for (int i = low; i <= high; i++) {
        var[i] = temp[i - low];
    }
}

void mergesort(vector<int>& var, int low, int high) {
    if (low >= high) return;

    int mid = (low + high) / 2;
    mergesort(var, low, mid);
    mergesort(var, mid + 1, high);
    merge(var, low, mid, high);
}

int main() {
    vector<int> var = {3, 2, 1, 5, 4, 6};
    mergesort(var, 0, var.size() - 1);

    for (int x : var) {
        cout << x << " ";
    }
    return 0;
}
