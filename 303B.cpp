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


inline void scanchar(char* h)
{
	char c = 0;
    while(c < 33) c = getchar();
    while(c > 33)
   	{
   		*h = c; 
   		c = getchar();
   	}
}

map<int,int> sell;
map<int,int> buy;

int main()
{
	int N,s,i,p,q;
	scanf("%d",&N);
	scanf("%d",&s);
	char c;

	for(i = 0; i < N; ++i)
	{
		scanchar(&c);
		scanf("%d", &p);
		scanf("%d", &q);
		if(c == 'S')
			sell[p] += q;
		else
			buy[p] += q;
	}

	map<int,int>::iterator it;

	if(!sell.empty())
	{
		for(i = 0, it = sell.begin(); it != sell.end(); ++it)
		{
			++i;
			if(i == s) break;
		}


		if(it == sell.end())
			--it;

		while(1)
		{
			printf("S %d %d\n", it->first, it->second);
			if(it == sell.begin())
				break;
			else
				--it;
		}
	}

	if(!buy.empty())
	{
		it = buy.end();
		--it;
		i = 0;
		while(1)
		{
			++i;
			printf("B %d %d\n", it->first, it->second);
			if(it == buy.begin() || i == s)
				break;
			else
				--it;
		}	
	}

	
	return 0;
}