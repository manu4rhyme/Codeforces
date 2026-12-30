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
	int a1,a2;
	scanf("%d",&a1);
	scanf("%d",&a2);	
	int mins = 0;

	while(1)
	{
		if(a1 == 0 || a2 == 0)
			break;
		if(a1 == 1 && a2 == 1)
			break;
		if(a1 < a2)
		{
			++a1;
			a2 -= 2;
		}
		else
		{
			++a2;
			a1 -= 2;	
		}
		++mins;
	}

	printf("%d\n", mins);

	return 0;
}