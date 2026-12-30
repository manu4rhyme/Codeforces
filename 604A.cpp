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

double ms[5] = {500,1000,1500,2000,2500};
double mins[5];
double wass[5];

int main()
{
	int i;
	double hs,hu,ans;
	for(i = 0; i < 5; ++i)
		scanf("%lf",  &mins[i]);

	for(i = 0; i < 5; ++i)
		scanf("%lf", &wass[i]);

	scanf("%lf", &hs);
	scanf("%lf", &hu);

	ans =0;
	for(i = 0; i < 5; ++i)
		ans += MAX((ms[i]/10)*3, (1-(mins[i]/250))*ms[i] - 50*wass[i]);
	
	ans += 100*hs - 50*hu;
	printf("%d\n", (int)ans);

	return 0;
}