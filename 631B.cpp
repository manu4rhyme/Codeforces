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

pair<int, int> rowPaints[5010];
pair<int, int> colPaints[5010];

int mat[5010][5010];

int main()
{
	int N,M,K,i,j,t,tim;
	scanf("%d",&N);
	scanf("%d",&M);
	scanf("%d",&K);

	tim = 0;

	for(i = 1; i <= N; ++i)
	{
		rowPaints[i].first = 0;
		rowPaints[i].second = 0;
	}

	for(i = 1; i <= M; ++i)
	{
		colPaints[i].first = 0;
		colPaints[i].second = 0;
	}

	while(K--)
	{
		scanf("%d", &t);
		scanf("%d", &i);
		scanf("%d", &j);

		if(t == 1)
		{
			rowPaints[i].first = tim;
			rowPaints[i].second = j;
		}
		else
		{
			colPaints[i].first = tim;
			colPaints[i].second = j;
		}

		++tim;
	}

	/*for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
			printf("%d ", );
	}*/
	vector< pair< pair<int, int>, pair<int,int> > > ops;
	for(i = 1; i <= N; ++i)
		ops.pb(mp(rowPaints[i], mp(i,1)));
	for(i = 1; i <= M; ++i)
		ops.pb(mp(colPaints[i], mp(i,2)));

	sort(ops.begin(), ops.end());

	for(i = 0; i < ops.size(); ++i)
	{
		if(ops[i].second.second == 1)
		{
			for(j = 1; j <= M; ++j)
				mat[ops[i].second.first][j] = ops[i].first.second;
		}
		else
		{
			for(j = 1; j <= N; ++j)
				mat[j][ops[i].second.first] = ops[i].first.second;
		}
	}

	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M ; ++j)
			printf("%d ", mat[i][j]);
		printf("\n");
	}

	return 0;
}