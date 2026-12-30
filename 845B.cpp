#include <bits/stdc++.h>

using namespace std;

int main(){
  int n;
  cin >> n;
  int a[2 * n + 1];
  n = 2 * n;
  for (int i = 1; i <= n; i++){
    cin >> a[i];
  }
  int cnt1 = 0;
  int cnt2 = 0;
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; i++){
    if (i % 2 == 0){
      cnt1 += a[i];
    }
    else{
      cnt2 += a[i];
    }
  }
  if (cnt1 > cnt2){
    cout << "YES\n";
  }
  else{
    cout << "NO\n";
  }
  return 0;
}