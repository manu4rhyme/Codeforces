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
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

bool aspv[60];
bool asph[60];
int main()
{
	int N,i,n,h,v;
	scanf("%d",&N);
	n = N*N;
	for(i = 1; i <= n; ++i)
	{
		scanf("%d", &h);
		scanf("%d", &v);
		if(!asph[h] && !aspv[v])
		{
			asph[h] = true;
			aspv[v] = true;
			printf("%d ", i);
		}
	}

	return 0;
}