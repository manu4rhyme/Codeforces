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

int sizes[100010];
int boxes[100010];

bool follBoxes(int minD, int N, int K)
{
	int i,j,x;
	for(i = 0; i < K; ++i)
		boxes[i] = minD;

	x = 0;
	j = 0;
	i = 0;
	for(i = 0; i < N; ++i)
	{
		if(j == K)
			return false;
		if(sizes[i] <= boxes[j])
		{
			boxes[j] -= sizes[i];
			++x;
		}
		else
		{
			if(sizes[i] <= minD)
			{
				++j;
				x = 1;
				if(j == K)
					return false;
				boxes[j] -= sizes[i];
			}
			else
				return false;
		}
		if(x == 2)
		{
			x = 0;
		 	++j;
		}
	}
	return true;
}

int main()
{
	int N,K,i,lo,hi,mid;
	scanf("%d",&N);
	scanf("%d",&K);
	for(i = 0; i < N; ++i)
		scanf("%d", &sizes[i]);

	if(N == 1)
	{
		printf("%d\n", sizes[0]);
		return 0;
	}

	lo = sizes[N-1], hi = lo+sizes[N-2];
	while(lo < hi)
	{
		mid = (lo+hi)/2;
		if(follBoxes(mid,N,K)) hi = mid;
		else lo = mid+1;
	}
	printf("%d\n", lo);

	return 0;
}