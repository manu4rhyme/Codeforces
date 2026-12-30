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

int arr[1010];

int main()
{
	int N,i,coll,ans = 0;
	scanf("%d",&N);
	for(i = 0; i < N; ++i)
		scanf("%d", &arr[i]);

	coll = 0;
	while(1)
	{
		for(i = 0; i < N; ++i)
		{
			if(coll >= arr[i] && arr[i] >= 0)
			{
				++coll;
				arr[i] = -1;
			}
		}
		if(coll == N)
			break;
		++ans;
		for(i = N-1; i >= 0; --i)
		{
			if(coll >= arr[i] && arr[i] >= 0)
			{
				++coll;
				arr[i] = -1;
			}
		}
		if(coll == N)
			break;
		++ans;
	}

	printf("%d\n", ans);

	return 0;
}