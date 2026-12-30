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

char str[100010];
int ans[100010];

int main()
{
	int N,i,lc=1,c=1,cnts=1;
	scanf("%d",&N);
	scanf("%s", str);
	ans[0] = 1;
	for(i = 1; i < N; ++i)
	{
		ans[i] = ans[i-1];
		if(str[i] != str[i-1])
		{
			++ans[i];
			c = 1;
		}
		else
		{
			++c;
			if(c > lc)
			{
			 	lc = c;
			 	cnts = 1;
			}
			else if(c == lc)
				++cnts;
		}
	}

	/*for(i = 0; i < N; ++i)
		printf("%d ", ans[i]);
	printf("\n");
	printf("%d\n", lc);*/

	if(lc == 1)
		printf("%d\n", ans[N-1]);
	else if(lc == 2 && cnts == 1)
		printf("%d\n", ans[N-1]+1);
	else printf("%d\n", ans[N-1]+2);


	return 0;
}