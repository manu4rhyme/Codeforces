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

struct node
{
	long long int id;
	long long int dist;
};

bool operator<(const node &a, const node &b)
{
	if(a.dist == b.dist) return a.id < b.id;
	return a.dist < b.dist;
}

set<long long int> ns;
long long int nodes[400010];
bool visited[400010] = {0};
long long int dists[400010] = {0};

int main()
{
	int N,M,i;
	long long int x;
	scanf("%d",&N);scanf("%d",&M);
	
	for(i = 0; i < N; ++i)
	{
		scanf("%I64d", &x);
		ns.insert(x);
	}

	for(i = 0; i < M; ++i)
	{
		scanf("%I64d", &x);
		ns.insert(x);
	}

	i = 0;
	for(set<long long int>::iterator it = ns.begin(); it != ns.end(); ++it)
	{
		nodes[i] = (*it);
		visited[i] = false;
		dists[i] = 0;
	}



	return 0;
}