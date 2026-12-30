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
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

char arr[600][600];
int degs[600][600];
struct node
{
	int deg;
	int i,j;
};

struct ans
{
	char c;
	int i;
	int j;
};

vector<ans> answers;

bool operator<(const node &a, const node &b)
{
	if(a.deg == b.deg)
	{
		if(a.i == b.i)
			return a.j < b.j;
		return a.i < b.i;
	}
	return a.deg < b.deg;
}

set<node> nodes;

int main()
{
	int N,M,i,j;
	scanf("%d", &N);
	scanf("%d", &M);

	for(i = 1; i <= N; ++i)
		scanf("%s", arr[i]+1);

	for(i = 0; i <= M+1; ++i)
	{
		arr[0][i] = '#';
		arr[N+1][i] = '#';
	}
	for(i = 0; i <= N+1; ++i)
	{
		arr[i][0] = '#';
		arr[i][M+1] = '#';
	}

	/*for(i = 0; i <= N+1; ++i)
		printf("%s\n", arr[i]);*/
	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			if(arr[i][j] == '#') continue;
			node temp;
			temp.i = i;
			temp.j = j;
			temp.deg = 0;
			if(arr[i-1][j] == '.')++temp.deg;
			if(arr[i+1][j] == '.')++temp.deg;
			if(arr[i][j-1] == '.')++temp.deg;
			if(arr[i][j+1] == '.')++temp.deg;
			degs[i][j] = temp.deg;
			nodes.insert(temp);
		}
	}


	for(i = 1; i <= N; ++i)
	{
		for(j = 1; j <= M; ++j)
		{
			if(arr[i][j] == '.')
			{
				ans xy;
				xy.c = 'B';
				xy.i = i;
				xy.j = j;
				answers.push_back(xy); 
				//printf("%c %d %d\n", xy.c, xy.i, xy.j);
			}
		}
	}

	/*for(set<node>::iterator it = nodes.begin(); it != nodes.end(); ++it)
	{
		printf("%d %d %d\n", it->i, it->j, it->deg);
	}*/

	int f;
	while(!nodes.empty())
	{
		/*printf("\n");
		for(set<node>::iterator it = nodes.begin(); it != nodes.end(); ++it)
		{
			printf("%d %d %d\n", it->i, it->j, it->deg);
		}*/
		node x = *nodes.begin();
		nodes.erase(x);
		arr[x.i][x.j] = '#';

		//printf("\n");
		/*for(i = 1; i <= N; ++i)
		{
			for(j = 1; j <= M; ++j)
				printf("%d ", degs[i][j]);
			printf("\n");
		}*/
		//printf("%d %d %d\n", x.i, x.j, x.deg);
		if(x.deg == 0)
			continue;
		f = 1;
		if(arr[x.i-1][x.j] == '.')
		{
			node y;
			y.i = x.i-1;
			y.j = x.j;
			if(degs[y.i][y.j])
			{
				f = 0;
				y.deg = degs[y.i][y.j];
				nodes.erase(y);
				y.deg = --degs[y.i][y.j];
				nodes.insert(y);
			}
		}
		if(arr[x.i+1][x.j] == '.')
		{
			node y;
			y.i = x.i+1;
			y.j = x.j;
			if(degs[y.i][y.j])
			{
				f = 0;
				y.deg = degs[y.i][y.j];
				nodes.erase(y);
				y.deg = --degs[y.i][y.j];
				nodes.insert(y);
			}
		}
		if(arr[x.i][x.j-1] == '.')
		{
			node y;
			y.i = x.i;
			y.j = x.j-1;
			if(degs[y.i][y.j])
			{
				f = 0;
				y.deg = degs[y.i][y.j];
				nodes.erase(y);
				y.deg = --degs[y.i][y.j];
				nodes.insert(y);
			}
		}
		if(arr[x.i][x.j+1] == '.')
		{
			node y;
			y.i = x.i;
			y.j = x.j+1;
			if(degs[y.i][y.j])
			{
				f = 0;
				y.deg = degs[y.i][y.j];
				nodes.erase(y);
				y.deg = --degs[y.i][y.j];
				nodes.insert(y);
			}
		}

		//if(f) break;
		ans xy;
		xy.c = 'D';
		xy.i = x.i;
		xy.j = x.j;
		answers.push_back(xy);
		xy.c = 'R';
		xy.i = x.i;
		xy.j = x.j;
		answers.push_back(xy);
	}

	printf("%d\n", answers.size());
	for(i = 0; i < answers.size(); ++i)
		printf("%c %d %d\n", answers[i].c, answers[i].i, answers[i].j);

	return 0;
}