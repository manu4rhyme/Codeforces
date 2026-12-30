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

int xi[10010];
int yi[10010];

int main()
{
	int N,i,x,y;
	scanf("%d",&N);
	char ldir, cdir;
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		xi[i] = x;
		yi[i] = y;
	}
	xi[i] = xi[0];
	yi[i] = yi[0];

	//printf("%f %f\n", sumx, sumy);

	int c = 0;
	ldir = 'N';
	for(i = 2; i <= N; ++i)
	{
		if(yi[i] == yi[i-1])
		{
			if(xi[i] > xi[i-1])
			{
				cdir = 'E';
			}
			else
			{
				cdir = 'W';
			}
		}
		else if(xi[i] == xi[i-1])
		{
			if(yi[i] > yi[i-1])
			{
				cdir = 'N';
			}
			else
			{
				cdir = 'S';
			}
		}
		//printf("%c %c\n", ldir, cdir);
		if(ldir == 'E' && cdir == 'N')
		{
			//if(fabs(xi[i-1] + 0.1 - sumx) < fabs(xi[i-1] - sumx))
				++c;
		}
		else if(ldir == 'W' && cdir == 'S')
		{
			//if(fabs(xi[i-1] - 0.1 - sumx) < fabs(xi[i-1] - sumx))
				++c;
		}
		else if(ldir == 'N' && cdir == 'W')
		{
			//if(fabs(yi[i-1] + 0.1 - sumy) < fabs(yi[i-1] - sumy))
				++c;
		}
		else if(ldir == 'S' && cdir == 'E')
		{
			//if(fabs(yi[i-1] - 0.1 - sumy) < fabs(yi[i-1] - sumy))
				++c;
		}
		ldir = cdir;
	}


	printf("%d\n", c);
	return 0;
}