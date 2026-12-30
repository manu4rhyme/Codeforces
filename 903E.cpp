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

string arr[2510];
ll cnt[26], tcnt[26];
bool zhdp[2510];

int main()
{
	fastScan;
	ll N,K,i,j,k;
	cin >> K >> N;
	for(i = 0; i < K; ++i)	
		cin >> arr[i];

	for(i = 0; i < N; ++i)
		cnt[arr[0][i]-'a']++;

	for(i = 0; i < 26; ++i)
		if(cnt[i] > 1)
			zhdp[0] = true;

	for(i = 1; i < K; ++i)
	{
		for(j = 0; j < 26; ++j)
			tcnt[j] = 0;

		for(j = 0; j < N; ++j)
			tcnt[arr[i][j]-'a']++;

		for(j = 0; j < 26; ++j)
			if(tcnt[j] > 1)
				zhdp[i] = true;

		for(j = 0; j < 26; ++j)
			if(tcnt[j] != cnt[j])
				break;

		if(j != 26)
			break;
	}

	if(i != K)
	{
		cout << -1;
		return 0;
	}

	// precheck all anagrams


	// precheck which all has 0 hd

	//trace("SEX")

	for(i = 0; i < N; ++i)
	{
		for(j = i+1; j < N; ++j)
		{
			char tmp = arr[0][i];
			arr[0][i] = arr[0][j];
			arr[0][j] = tmp;

			for(k = 1; k < K; ++k)
			{
				ll hd = 0;
				for(ll l = 0; l < N; ++l)
				{
					if(arr[0][l] != arr[k][l])
						++hd;
					if(hd > 2)
						break;
				}
				if(hd > 2 || hd == 1 || (hd == 0 && (!zhdp[k])))
					break;
			}

			if(k == K)
			{
				cout << arr[0];
				return 0;
			}

			tmp = arr[0][i];
			arr[0][i] = arr[0][j];
			arr[0][j] = tmp;
		}
	}
	
	cout << -1;
	return 0;
}