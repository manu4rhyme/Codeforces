#include <bits/stdc++.h>
using namespace std;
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
	int N,a,b,i;
	scanf("%d",&N);
	scanf("%d",&a);
	scanf("%d",&b);

	if(b < 0)
	{
		b *= -1;
		i = a;
		while(b)
		{
			if(i == 1)
				i = N;
			else
				--i;
			--b;
		}
	}
	else
	{
		i = a;
		while(b)
		{
			if(i == N)
				i = 1;
			else
				++i;
			--b;
		}
	}

	printf("%d\n", i);

	return 0;
}