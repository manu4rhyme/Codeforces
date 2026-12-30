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

map<int, int> counts;
vector<int> ans;
vector<int> inp;

long long int gcd(long long int a, long long int b)
{
	if(!b) return a;
	return gcd(b, a % b);
}

int main()
{
	int N,i,n,x,c,k;
	scanf("%d",&N);
	n = N*N;

	for(i = 0; i < n; ++i)
	{
		scanf("%d", &x);
		++counts[x];
		inp.push_back(x);
	}

	if(n == 1)
	{
		printf("%d\n", inp[0]);
		return 0;
	}

	sort(inp.begin(), inp.end());
	ans.push_back(inp[n-1]);
	--counts[inp[n-1]];
	if(!counts[inp[n-1]]) counts.erase(inp[n-1]);
	ans.push_back(inp[n-2]);
	--counts[inp[n-2]];
	if(!counts[inp[n-2]]) counts.erase(inp[n-2]);
	counts[gcd(inp[n-1], inp[n-2])] -= 2;
	if(!counts[gcd(inp[n-1], inp[n-2])]) counts.erase(gcd(inp[n-1], inp[n-2]));
	map<int,int>::iterator it;
	while(1)
	{
		if(ans.size() == N)
			break;
		it = counts.end();
		--it;

		for(i = 0; i < ans.size(); ++i)
		{
			k = gcd(it->first, ans[i]);
			counts[k] -= 2;
			if(!counts[k]) counts.erase(k);
		}

		ans.push_back(it->first);
		--counts[it->first];
		if(!counts[it->first]) counts.erase(it->first);
	}

	for(i = 0; i < N; ++i)
		printf("%d ", ans[i]);

	return 0;
}