#include <iostream>
#include <math.h>
#include <algorithm>
#include <vector>
using namespace std;



int main() {
    int t;
    cin >> t;

    for (int _ = 0; _ < t; ++_) {
        int n, k;
        cin >> n >> k;
        int arr[n];

        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            arr[i] = x;
        }

        int l = 0, r =0, ans = 0,cur_k;
        int cnt[1000000000];
        for (;true;) {
            //r not in l, r++, if(cur = k) ans ++
            //r in l, l++
        }

    } 
}