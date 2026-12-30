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

ll arr[50], tmp[50];

int main()
{
	fastScan;
	ll N,i,j,k;
	cin >> N;
	for(i = 0; i < N; ++i)
	{	
		cin >> arr[i];
		tmp[i] = arr[i];
	}

	/*while(1)
	{
		//use tmp
		ll mx = (1 << N);
		for(i = 1; i < mx-1; ++i)
		{
			ll tbit = i, ind = 0, sum1 = 0, sum2 = 0;
			while(tbit)
			{
				if(tbit & 1)
				{
					sum1 += arr[ind];
					sum2 += tmp[ind];					
				}
				tbit >>= 1;
				ind++;
			}
			//trace3(i,sum1,sum2)
			if(sum1 == sum2)
				break;
		}

		if(i == mx-1)
		{
			for(i = 0; i < N; ++i)
				cout << tmp[i] << " ";
			cout << endl;
		}

		next_permutation(tmp,tmp+N);
		for(i = 0; i < N; ++i)
			if(arr[i] != tmp[i])
				break;
		if(i == N)
			break;
	}*/

	if(N == 1)
	{
		cout << -1;
	}

	for(i = 1; i < N; ++i)
		cout << arr[i] << " ";
	cout << arr[0];
	
	return 0;
}