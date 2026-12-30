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

int perms[50000][17];
int k;

void rec(int N, int perm[10], set<int> poss, int i)
{
	int j;
	if(i == N)
	{
		for(j = 0; j < N; ++j)
			perms[k][j] = perm[j];

		++k;
		//printf("\n");
		//printf("%d\n", count);

		return;
	}

	set<int> posst;
	for(set<int>::iterator it = poss.begin(); it != poss.end(); ++it)
		posst.insert(*it);

	for(set<int>::iterator it = poss.begin(); it != poss.end(); ++it)
	{
		perm[i] = *it;
		posst.erase(*it);
		rec(N, perm, posst, i+1);
		posst.insert(*it);
	}
}

int main()
{
	int N,i,j;
	scanf("%d",&N);

	int arr[10];
	set<int> temp;
	for(i = 1; i <= N; ++i)
		temp.insert(i);
	rec(N, arr, temp, 0);


	for(i = 0; i < k; ++i)
	{
		temp.clear();
		for(j = i+1; j < k; ++j)
		{
			for(int l = 0; l < N; ++l)
				temp.insert((perms[i][l]+perms[j][l]-2 )% N);
		}
		if(temp.size() != N)
	}

	return 0;
}