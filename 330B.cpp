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

bool possconn[1010][1010];
int dists[1010][1010];

int main()
{
	int N,M,i,j;
	scanf("%d",&N);
	scanf("%d",&M);

	for(i = 0; i < N; ++i)
	{
		for(j = 0; j < N; ++j)
		{
			possconn[i][j] = 1;
			dists[i][j] = INF;
		}
	}

	while(M--)
	{
		scanf("%d", &i);
		scanf("%d", &j);
		possconn[i][j] = 0;
		possconn[j][i] = 0;
	}

	for(i = 0; i < N; ++i)
	{
		temp.clear();
		for(j = 0; j < N; ++j)
		{
			if(dists[i][j] == INF && possconn[i][j])
			{
				dists[i][j] = 1;
				dists[j][i] = 1;
				temp.push_back(j);
			}
		}

		for(j = 0; j < temp.size(); ++j)
		{
			for(k = 0; k < temp.size(); ++k)
			{
				if(dists[i][j] == INF)
				{
					dists[i][j] = 2;
					dists[j][i] = 2;
				}
			}
		}
	}

	return 0;
}