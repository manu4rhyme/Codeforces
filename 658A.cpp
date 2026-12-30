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

int pi[1010];
int ti[1010];

int main()
{
	int N,c,i,t,s1,s2;
	scanf("%d",&N);
	scanf("%d",&c);

	for(i = 0; i < N; ++i)
		scanf("%d", &pi[i]);
	
	for(i = 0; i < N; ++i)
		scanf("%d", &ti[i]);

	t = 0;
	s1 = s2 = 0;
	for(i = 0; i < N; ++i)
	{
		t += ti[i];
		s1 += MAX(0, pi[i]-c*t);
	}

	t = 0;
	for(i = N-1; i >= 0; --i)
	{
		t += ti[i];
		s2 += MAX(0, pi[i]-c*t);
	}

	if(s1 > s2)
		printf("Limak\n");
	else if(s1 == s2)
		printf("Tie\n");
	else
		printf("Radewoosh\n");

	return 0;
}