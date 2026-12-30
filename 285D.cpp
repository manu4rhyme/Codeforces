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

set< pair<int, int> > s[33][17];
long long int ans;

void xyz()
{
	int i,j,k,l;
    
    for(i=1;i<=32;i++)
    {
        for(j=1;j<=16;j++)
        {
            for(k=1;k<=j;k++)
            {
                for(l=1;l<=j;l++)
                {
                if((k+l)==i)
               	s[i][j].insert(make_pair(k,l));
                }
            }
        }
    }
}


void rec(int N, set< pair<int, int> > poss, int ind)
{

	/*for(set< pair<int, int> >::iterator it = poss.begin(); it != poss.end(); ++it)
		printf("%d %d\n", it->first, it->second);
	printf("\n");*/

	if(poss.size() == 0) return;

	if(ind == N-1)
	{
		ans = (ans + poss.size()) % MOD;
		return ;
	}

	int i, sum, j, sumt;

	//printf("zzz\n");
	set< pair<int, int> > posst;

	for(set< pair<int, int> >::iterator it = poss.begin(); it != poss.end(); ++it)
		posst.insert(*it);

	for(set< pair<int, int> >::iterator it = poss.begin(); it != poss.end(); ++it)
	{
		sum = it->first + it->second;
		if(sum > N) sumt = sum - N;
		else sumt = sum + N;

		//printf("zzz\n");
		for(j = 1; j <= N; ++j)
		{
			posst.erase(mp(it->first, j));
			posst.erase(mp(j, it->second));
		}
		
		for(set< pair<int, int> >::iterator jt = s[sum][N].begin(); jt != s[sum][N].end(); ++jt)
			posst.erase(*jt);

		//printf("zzz\n");

		for(set< pair<int, int> >::iterator jt = s[sumt][N].begin(); jt != s[sumt][N].end(); ++jt)
			posst.erase(*jt);
		
		/*printf("zzz\n");
		for(set< pair<int, int> >::iterator jt = posst.begin(); jt != posst.end(); ++jt)
			printf("%d %d\n", jt->first, jt->second);	*/

		rec(N, posst, ind+1);
		for(set< pair<int, int> >::iterator jt = poss.begin(); jt != poss.end(); ++jt)
			posst.insert(*jt);
	}
}

int main()
{
	int N,i,j;
	scanf("%d",&N);
	
	set< pair<int, int> > temp;

	for(i = 1; i <= N; ++i)
		for(j = 1; j <= N; ++j)
			temp.insert(mp(i, j));

	xyz();

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= (2*N); ++j)
		{
			printf("Sum = %d, N = %d\n", j, i);
			for(set< pair<int, int> >::iterator jt = s[j][i].begin(); jt != s[j][i].end(); ++jt)
				printf("%d %d\n", jt->first, jt->second);
			printf("\n");
		}
	}

	rec(N, temp, 0);

	printf("%lld\n", ans);

	return 0;
}