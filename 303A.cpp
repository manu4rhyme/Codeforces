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
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007
#define INF 2000000000

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

int arrA[100010];
int arrB[100010];

int main()
{
	int Na, Nb, k, m,i;
	scanf("%d",&Na);
	scanf("%d",&Nb);
	scanf("%d",&k);
	scanf("%d",&m);
	
	for(i = 0; i < Na; ++i)
		scanf("%d", &arrA[i]);

	for(i = 0; i < Nb; ++i)
		scanf("%d", &arrB[i]);

	if(arrA[k-1] < arrB[Nb-m])
		printf("YES\n");
	else
		printf("NO\n");

	return 0;
}