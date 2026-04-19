#include <bits/stdc++.h>
using namespace std;

int main() {
    // 31. Listni sort qilish
    vector<int> v = {5,2,8,1};
    sort(v.begin(), v.end());
    for(int x:v) cout<<x<<" ";
    cout<<"\n";

    // 32. Reverse
    reverse(v.begin(), v.end());
    for(int x:v) cout<<x<<" ";
    cout<<"\n";

    // 33. Binary search
    cout << binary_search(v.begin(), v.end(), 5);
}
