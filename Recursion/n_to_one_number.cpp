#include <bits/stdc++.h>
using namespace std;

void printNToOne(int n) {
    if (n == 0) return;    
    cout << n << " ";     
    printNToOne(n - 1);    
}

int main() {
    int n = 5;
    printNToOne(n);
    return 0;
}