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

ll solds[110];
ll seatsLeft[10010];

int main()
{
	fastScan;
	ll N,K,i;
	cin >> N >> K;
	
	for(i = 0; i < K; ++i)
		cin >> solds[i];

	for(i = 0; i < K; ++i)
	{
		if(8*N < solds[i])
		{
			cout << "NO";
			return 0;
		}
		N -= (solds[i]/8);
		solds[i] %= 8;
	}

	for(i = 0; i < K; ++i)
	{
		if(solds[i] == 7)
		{
			if(N == 0)
			{
				cout << "NO";
				return 0;
			}
			N--;
			solds[i] = 0;
		}
	}

	for(i = 0; i <= N; ++i)
	{
		seatsLeft[i] = 8;
	}

	ll row = 0;

	for(i = 0; i < K; ++i)
	{
		if(solds[i] == 0)
			continue;
		for(ll j = 0; j < N; ++j)
		{
			if(solds[i] <= seatsLeft[j])
			{
				if(seatsLeft[j] == 0)
				{
					 continue;
				}
				else if(seatsLeft[j] == 1)
				{
					seatsLeft[j] = 0;
					solds[i] = 0;
				}
				else if(seatsLeft[j] == 2)
				{

				}
				else if(seatsLeft[j] == 3)
				{

				}
				else if(seatsLeft[j] == 4)
				{

				}
				else if(seatsLeft[j] == 5)
				{

				}
				else if(seatsLeft[j] == 6)
				{

				}
				else if(seatsLeft[j] == 7)
				{

				}
				else if(seatsLeft[j] == 8)
				{

				}
			}
		}
	}

	if(i == K)
		cout << "YES";
	else
		cout << "NO";

	return 0;
}