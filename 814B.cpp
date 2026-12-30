#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
#define fastScan ios_base::sync_with_stdio(0); cin.tie(NULL);
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define pb push_back
#define MOD 1000000007
#define INF 2000000000
#define BINF 20000000000000000LL
#define trace(x)                 cerr << #x << ": " << x << endl;
#define trace1(x)                cerr << #x << ": " << x << endl;
#define trace2(x, y)             cerr << #x << ": " << x << " | " << #y << ": " << y << endl;
#define trace3(x, y, z)          cerr << #x << ": " << x << " | " << #y << ": " << y << " | " << #z << ": " << z << endl;
#define trace4(a, b, c, d)       cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << endl;
#define trace5(a, b, c, d, e)    cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << endl;
#define trace6(a, b, c, d, e, f) cerr << #a << ": " << a << " | " << #b << ": " << b << " | " << #c << ": " << c << " | " << #d << ": " << d << " | " << #e << ": " << e << " | " << #f << ": " << f << endl;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

int perm1[1010];
int perm2[1010];
int perm[1010];
int cnts[1010];

int N;

bool possible()
{
	int count1 = 0, count2 = 0, i;
	set<int> checkperm;

	for(i = 0; i < N; ++i)
	{
		if(perm[i] < 1 || perm[i] > N)
			return false;

		checkperm.insert(perm[i]);

		if(perm[i] != perm1[i])
			count1++;

		if(perm[i] != perm2[i])
			count2++;
	}

	if(checkperm.size() != N)
		return false;


	return (count1 == 1 && count2 == 1);

}

int main()
{
	fastScan;
	int i,j;
	cin >> N;

	for(i = 0; i < N; ++i)
	{
		cin >> perm1[i];
		cnts[perm1[i]]++;
		perm[i] = perm1[i];
	}

	for(i = 0; i < N; ++i)
		cin >> perm2[i];

	for(i = 1; i <= N; ++i)
		if(cnts[i] == 0)
			break;

	int nel = i;

	for(i = 0; i < N; ++i)
	{
		if(cnts[perm1[i]] == 2)
		{
			perm[i] = nel;
			if(possible())
				break;
			perm[i] = perm1[i];
		}
	}

	for(i = 0; i < N; ++i)
		cout << perm[i] << " ";

	return 0;
}