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

ll A[100010];
ll B[100010];
ll arr[100010];
vector<ll> nA;
vector<ll> nB;

map<int,int> indMap;
set<pair<ll,int>> topKA, topKB;

int main()
{
	fastScan;
	int N,K,i;
	ll ASum = 0, BSum = 0;
	cin >> N;
	K = (N/2) + 1;

	for(i = 0; i < N; ++i)	
	{
		cin >> A[i];
		ASum += A[i];
		topKA.insert(mp(A[i],i));
	}
	for(i = 0; i < N; ++i)
	{
		cin >> B[i];
		BSum += B[i];
		topKB.insert(mp(B[i],i));
	}

	while(topKA.size() > K)
		topKA.erase(topKA.begin());
	while(topKB.size() > K)
		topKB.erase(topKB.begin());

	vector<int> ans;
	int alreadyInc = 0;
	ll defA = 0, defB = 0;

	for(i = 0; i < N; ++i)
	{
		if(topKA.find(mp(A[i],i)) != topKA.end() && topKB.find(mp(B[i],i)) != topKB.end())
		{
			alreadyInc++;
			ans.pb(i);
			defA += A[i]; defB += B[i];
		}
		else
		{
			indMap[nA.size()] = i;
			nA.pb(A[i]);
			nB.pb(B[i]);
		}
	}

	K -= alreadyInc;
	int indSize = N-alreadyInc;
	while(1)
	{
		random_shuffle(arr,arr+N-alreadyInc);
		ll sumA = defA, sumB = defB;
		for(i = 0; i < K; ++i)
		{
			sumA += nA[arr[i]];
			sumB += nB[arr[i]];
		}
		if(2*sumA > ASum && 2*sumB > BSum)
			break;
	}

	for(i = 0; i < K; ++i)
	{
		ans.pb(indMap[arr[i]]);
	}
	cout << ans.size() << endl;
	for(i = 0; i < ans.size(); ++i)
		cout << ans[i] + 1<< " ";

	return 0;
}