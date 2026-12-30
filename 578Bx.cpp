// Code by manu4rhyme

#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <climits>
#include <iostream>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

long long int b[65];
int main()
{
  long long int  n ;
  long long int k , x;
  int i,j;
  cin >> n >> k >> x;
  long long int arr[n+2] , y;
  long long int ansbit = 0, tmp = 0;
  for(i = 0 ; i < n ; ++i )
  {
    cin >> arr[i];
    for(j = 0 ; j <= 63 ; ++j )
      if( arr[i] & ( 1LL << j ) )
        ++b[j];
  }
  for(i = 0 ; i < n ; ++i )
  {
    tmp = 0;
    y = arr[i];
   for(j = 0 ; j <= 63 ; ++j )
      if( arr[i] & ( 1LL << j ) )
        --b[j];
    y *= (ll)pow( x , k );
   for(j = 0 ; j <= 63 ; ++j )
      if( y & ( 1LL << j ) )
        ++b[j];
   for(j = 0 ; j <= 63 ; ++j )
      if( b[j] != 0 )
        tmp += ( 1LL << j );
  for(j = 0 ; j <= 63 ; ++j )
      if( y & ( 1LL << j ) )
        --b[j];
    for(j = 0 ; j <= 63 ; ++j )
      if( arr[i] & ( 1LL << j ) )
        ++b[j];

    ansbit = max( ansbit , tmp );
  }
 cout << ansbit;
  return 0;
}