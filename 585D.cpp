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

char field[110][3][110];
bool visited[110][3][110];
int N;

void dfs(int k, int i, int j)
{
	if(j == N-1)
		return;

	/*if(field[j][i][j] != '.')
	{
		visited[i][j] = false;
		return;
	}*/
	if(field[k][i][j+1] == '.' && !visited[k][i][j+1])
	{
		visited[k][i][j+1] = true;
		if(field[k+1][i][j+1] == '.')
		{
			visited[k+1][i][j+1] = true;
			dfs(k+1,i,j+1);
		}
		
		if(i > 0 && field[k][i-1][j+1] == '.' && !visited[k][i-1][j+1])
		{
			visited[k][i-1][j+1] = true;
			if(field[k+1][i-1][j+1] == '.' && !visited[k+1][i-1][j+1])
			{
				visited[k+1][i-1][j+1] = true;
				dfs(k+1,i-1,j+1);
			}
		}
		if(i < 2 && field[k][i+1][j+1] == '.' && !visited[k][i+1][j+1])
		{
			visited[k][i+1][j+1] = true;
			if(field[k+1][i+1][j+1] == '.' && !visited[k+1][i+1][j+1])
			{
				visited[k+1][i+1][j+1] = true;
				dfs(k+1,i+1,j+1);
			}
		}
	}
}

int main()
{
	int T,K,i,j,k,s;
	scanf("%d",&T);

	while(T--)
	{
		scanf("%d", &N);
		scanf("%d", &K);
		for(i = 0; i < 3; ++i)
		{
			scanf("%s", &field[0][i]);
			for(j = 0; j < N; ++j)
				for(k = 0; k < N; ++k)
					visited[k][i][j] = false;
		}
		
		if(field[0][0][0] == 's') s = 0;
		else if(field[0][1][0] == 's') s = 1;
		else s = 2;

		for(i = 1; i < N; ++i)
		{
			for(k = 0; k < 3; ++k)
			{
				for(j = 0; j < N-2; ++j)
					field[i][k][j] = field[i-1][k][j+2];

				field[i][k][j++] = '.';
				field[i][k][j++] = '.';
			}
		}

		/*for(i = 0; i < N; ++i)
			printf("%s\n%s\n%s\n", field[i][0], field[i][1] ,field[i][2]);*/

		visited[0][s][0] = true;
		dfs(0,s,0);

		/*for(i = 0; i < 3; ++i)
		{
			for(j = 0; j < N; ++j)
				printf("%d ", visited[i][j]);
			printf("\n");
		}*/

		int ans = 0;
		for(i = 0; i < N; ++i)
			ans |= (visited[i][0][N-1] || visited[i][1][N-1] || visited[i][2][N-1]);
		
		if(ans)
			printf("YES\n");
		else
			printf("NO\n");
	}

	return 0;
}