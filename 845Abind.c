#include<bits/stdc++.h>
using namespace std;


int main(){
   unsigned players[1000];
    unsigned n;
    cin >> n;
    for (size_t i = 0; i < 2*n; ++i){
        cin >> *(players+i);
    }
    sort(players, players+2*n-1);
    if (players[n]>players[n-1]) cout << "YES";
    else cout << "NO";
}