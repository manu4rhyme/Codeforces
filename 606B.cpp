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
bool visited[600][600];

int main()
{
	int x,y,x0,y0,cx,cy,i,k;
	scanf("%d", &x);
	scanf("%d", &y);
	scanf("%d", &x0);
	scanf("%d", &y0);
	scanf("%s", str);
	cx = x0;
	cy = y0;
	k = 0;
	for(i = 0; str[i]; ++i)
	{
		if(!visited[cx][cy])
		{
			printf("1 ");
			++k;
			visited[cx][cy] = true;
		}
		else
			printf("0 ");

		//printf("%d %d\n", cx,cy);
		switch(str[i])
		{
			case 'L' : if(cy > 1) --cy;
						break;
			case 'R' : if(cy < y) ++cy;
						break;
			case 'U' : if(cx > 1) --cx;
						break;
			case 'D' : if(cx < x) ++cx;
						break;
		}
	}
	printf("%d\n", (x*y)-k);
	return 0;
}