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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

bool dancedB[110];
bool dancedG[110];

int main()
{
	int n,m,i,j;
	scanf("%d",&n);
	scanf("%d",&m);

	vector< pair<int, int> > x;

	for(i = 1; i <= n; ++i)
		for(j = 1; j <= m; ++j)
			if((!dancedB[i]) || (!dancedG[j])) 
			{
				x.push_back(mp(i,j));
				dancedB[i] = true;
				dancedG[j] = true;
			}
		
	printf("%d\n", x.size());
	for(i = 0; i < x.size(); ++i)
		printf("%d %d\n", x[i].first, x[i].second);

	return 0;
}