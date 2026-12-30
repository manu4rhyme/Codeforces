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

int main()
{
	int m,c,sum = 0,i;
	scanf("%d",&m);
	vector<int> ans;

	for(i = 1; ;++i)
	{
		sum = 0;
		c = 5;
		while(1)
		{
			if(i/c)
				sum += (i/c);
			else 
				break;

			c *= 5;
		}
		if(sum == m)
			ans.pb(i);
		else if(sum > m)
			break;
	}
	
	printf("%d\n", ans.size());
	for(i = 0; i < ans.size(); ++i)
		printf("%d ", ans[i]);


	return 0;
}