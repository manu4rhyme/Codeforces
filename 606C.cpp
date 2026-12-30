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
#define bitcount    __builtin_popcountll
#define tr(it,c)  for(auto it=(c).begin();it!=(c).end();it++)
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int A[100010];
int ans[100010];
 
int main()
{
    int i,N;
    scanf("%d", &N);
    for(i = 1; i <= N; ++i)
        scanf("%d", &A[i]);

    int max = 0;
    for(i = 1; i <= N; ++i)
    {
        ans[A[i]] = ans[A[i]-1]+1;
        if(ans[A[i]] > max) max = ans[A[i]];
    }
    
    printf("%d\n", N-max);
 
    return 0;
}