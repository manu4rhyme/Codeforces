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

bool checkUp[5000];
int conf[5000];
int v[5000];
int d[5000];

int main()
{
	int N,i,j,k,tm;
	scanf("%d",&N);
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &v[i]);
		scanf("%d", &d[i]);
		scanf("%d", &conf[i]);
		checkUp[i] = true;
	}

	k = 0;
	set<int> tmp;
	set<int> tmp1;
	
	for(i = 0; i < N; ++i)
	{
		if(checkUp[i])
		{
			++k;
			tmp.clear();
			tm = v[i];
			for(j = i+1; j < N; ++j)
			{
				if(!tm) break;
				if(checkUp[j])
				{
					conf[j] -= tm;
					if(conf[j] < 0)
					{
						tmp.insert(j);
						checkUp[j] = false;
					}
					--tm;
				}
			}

			while(!tmp.empty())
			{
				tmp1.clear();
				set<int>::iterator it = tmp.begin();
				tm = 0;
				for(j = *it; j < N; ++j)
				{
					if(it != tmp.end() && (*it == j))
					{
						tm += d[j];
						++it;
						continue;
					}
					if(checkUp[j])
					{
						conf[j] -= tm;
						if(conf[j] < 0)
						{
							tmp1.insert(j);
							checkUp[j] = false;
						}
					}
				}
				tmp.clear();
				tmp = tmp1;
			}
		}
	}

	printf("%d\n", k);
	for(i = 0; i < N; ++i)
		if(checkUp[i]) printf("%d ", i+1);

	return 0;
}