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

int cnts[317][100010];
int sizs[317];
int perm[100010];

int main()
{
	int N,i,j,bS,tot,l,r,L,R,bL,bR,x,y;
	long long int ans = 0;
	scanf("%d",&N);
	bS = sqrt(N)+1;

	for(i = 0; i < N; ++i)
		scanf("%d", &perm[i]);

	j = 0;
	for(i = 0; i < N; ++i)
	{
		if(i != 0 && i % bS == 0)
			++j;
		++cnts[j][perm[i]];
		++sizs[j];
	}
	tot = j+1;

	for(j = 0; j < tot; ++j)
		for(i = 1; i <= N; ++i)
			cnts[j][i] += cnts[j][i-1];
	
	for(i = 0; i < N; ++i)
	{
		l = i;
		r = perm[i]-1;
		L = MIN(l,r);
		R = MAX(l,r);
		++L; --R;
		if(L > R) continue;
		bL = L/bS;
		bR = R/bS;
		x = i;
		//printf("%d %d\n", i+1, perm[i]);
		//printf("%d %d\n", L,R);
		for(j = L; j <= R; ++j)
		{
			if(j != L && j % bS == 0)
				break;
			if(perm[j] <= x)
				++ans; 
		}		
		for(j = bL+1; j < bR; ++j)
			ans += cnts[j][x];
		if(bR > bL)
		{
			for(j = bR*bS; j <= R; ++j)
				if(perm[j] <= x)
					++ans;
		}

		//printf("%I64d\n", ans);
		x = perm[i];
		for(j = L; j <= R; ++j)
		{
			if(j != L && j % bS == 0)
				break;
			if(perm[j] > x)
				++ans; 
		}		
		for(j = bL+1; j < bR; ++j)
			ans += (sizs[j] - cnts[j][x]);
		if(bR > bL)
		{
			for(j = bR*bS; j <= R; ++j)
				if(perm[j] > x)
					++ans;
		}

		//printf("%I64d\n", ans);
	}

	printf("%I64d\n", ans>>1);
	return 0;
}