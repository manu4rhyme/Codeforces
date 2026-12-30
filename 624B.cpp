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

map<int, int> A;
int main()
{
	int N,i,x;
	long long int ans = 0;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		if(A.find(x) == A.end())
		{
			ans = ans + x;
			++A[x];
		}
		else
		{
			while(A[x])
				--x;
				
			if(x > 0)
			{
			 	ans = ans + x;
				++A[x];
			}
		}
	}

	printf("%lld\n", ans);

	return 0;
}