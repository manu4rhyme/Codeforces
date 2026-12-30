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

vector<string> nums;
vector<string> ans;
/*struct tnode
{
	set<ll> pars;
	struct tnode* childs[10];

	tnode()
	{
		for(ll i = 0; i < 10; ++i)
			childs[i] = NULL;
	}
};*/

map<string,set<ll>> tmap;


int main()
{
	clock_t startTime = clock();
	fastScan;
	ll N,i,j,k;
	cin >> N;
	nums.resize(N);

	for(i = 0; i < N; ++i)
	{
		cin >> nums[i];
		for(j = 1; j <= 10; ++j)
		{
			for(k = 0; k+j-1 < 10; ++k)
				tmap[nums[i].substr(k,j)].insert(i);
		}
	}
/*
	for(auto it : tmap)
		trace(it.first)*/

	for(i = 0; i < N; ++i)
	{
		for(j = 1; j <= 10; ++j)
		{
			for(k = 0; k+j-1 < 10; ++k)
			{
				if(tmap[nums[i].substr(k,j)].size() == 1)
				{
					cout << nums[i].substr(k,j) << endl;
					break;
				}
			}
			if(k+j-1 < 10)
				break;
		}
		//assert(k+j-1 < N);
	}
	cerr << double( clock() - startTime ) / (double)CLOCKS_PER_SEC<< " seconds." << endl;

	return 0;
}