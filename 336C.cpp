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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

vector<int> msbcolls[35];

int main()
{
	int N,i,j,x,y,z;
	scanf("%d",&N);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%d", &x);
		j = 0;
		y = x;
		while(y)
		{
			if(y & 1) msbcolls[j].push_back(x);
			y >>= 1;
			++j;
		}		
	}

	for(i = 34; i >= 0; --i)
	{
		if(msbcolls[i].size())
		{
			z = msbcolls[i][0];
			for(j = 1; j < msbcolls[i].size(); ++j)
				z = (z & msbcolls[i][j]);
			

			if(z % (1 << i))
				continue;
			else
			{
				printf("%d\n", msbcolls[i].size());
				for(j = 0; j < msbcolls[i].size(); ++j)
					printf("%d ", msbcolls[i][j]);
				printf("\n");
				return 0;
			}
		}
	}

	return 0;
}