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
vector<int> arro;
vector<int> arrc;

int lis[36000];
int list[2000];
int hash[400];

int main()
{
	int n,T,ans,i,j,x,k,tans;
	scanf("%d",&n);
	scanf("%d",&T);

	for(i = 0; i < n; ++i)
	{
		scanf("%d", &x);
		++hash[x];
		arro.push_back(x);
		arrc.push_back(x);
	}

	for(i = 2; i <= MIN(250,T); ++i)
	{
		for(j = 0; j < n; ++j)
			arrc.push_back(arro[j]);
	}
	
	for(i = 0; i < 36000; ++i)
		lis[i] = 1;

	for(i = 1; i < arrc.size(); ++i)
	{
		for(j = 0; j < i; ++j)
		{
			if(arrc[j] <= arrc[i])
			{
				if(1+lis[j] > lis[i])
					lis[i] = 1+lis[j];
			}
		}
	}

	ans = -1;
	for(i = 0; i < arrc.size(); ++i)
		ans = MAX(ans, lis[i]);

	vector<int> temp;
	for(i = 1; i <= 300; ++i)
	{
		tans = (T-1)*hash[i];
		temp.clear();
		temp.push_back(i);
		for(j = 0; j < n; ++j)
			temp.push_back(arro[j]);
		list[0] = tans;
		for(j = 1; j <= n; ++j)
			list[i] = 1;
		for(j = 1; j < temp.size(); ++j)
		{
			for(k = 0; k < j; ++k)
			{
				if(temp[k] <= temp[j])
				{
					if(list[k]+1 > list[j])
						list[j] = list[k]+1;
				}
			}
		}
		for(j = 0; j <= n; ++j)
			ans = MAX(ans, list[j]);
	}

	printf("%d\n", ans);
	return 0;
}