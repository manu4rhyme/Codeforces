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

int A[2][60];
int B[60];
vector<int> anss;

int main()
{
	int N,i,t,t1,t2;
	scanf("%d",&N);

	for(i = 1; i < N; ++i)
		scanf("%d", &A[0][i]);

	t1 = 0;
	t2 = 0;
	for(i = 1; i < N; ++i)
	{
		scanf("%d", &A[1][i]);
		t2 += A[1][i];
	}

	for(i = 0; i < N; ++i)
		scanf("%d", &B[i]);


	for(i = 0; i < N; ++i)
	{
		t = B[i];
		t1 += A[0][i];
		t2 -= A[1][i];
		anss.pb(t+t1+t2);
	}

	sort(anss.begin(), anss.end());

	printf("%d\n", anss[0]+anss[1]);

	return 0;
}