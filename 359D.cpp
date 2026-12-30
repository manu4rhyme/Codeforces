#include <bits/stdc++.h>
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

int ST[300010][30][2];
int logs[300010];

void precompute(int N)
{
	int i,j,k,tmp;
	tmp = 2;
	for(i = 2; i <= N; ++i)
	{
		logs[i] = logs[i-1];
		if(i == tmp)
		{
			logs[i]++;
			tmp <<= 1;
		}		
	}

	for(i = 1; i < 30; ++i)
	{
		k = (1 << (i-1));
		tmp = (1 << i)-1;
		for(j = 0; j+tmp < N; ++j)
		{			
			ST[j][i][0] = MIN(ST[j][i-1][0],ST[j+k][i-1][0]);
			ST[j][i][1] = __gcd(ST[j][i-1][1],ST[j+k][i-1][1]);
		}
	}
}

int qmin(int l, int r)
{
	int ind = logs[r-l], kd = r-(1<<ind)+1;
	return MIN(ST[l][ind][0], ST[kd][ind][0]);
}

int qgcd(int l, int r)
{
	int ind = logs[r-l], kd = r-(1<<ind)+1;
	return __gcd(ST[l][ind][1], ST[kd][ind][1]);
}

int main()
{
	fastScan;
	int N,i,j;
	cin >> N;
	for(i = 0; i < N; ++i)
	{
		cin >> ST[i][0][0];
		ST[i][0][1] = ST[i][0][0];
	}	
	//trace(i);
	precompute(N);

	/*for(i = 0; i < N; ++i)
	{
		for(j = 0; j <= logs[N]; ++j)
			cout << ST[i][j][0] << " ";
		cout << endl;
	}

	for(i = 0; i < N; ++i)
	{
		for(j = 0; j <= logs[N]; ++j)
			cout << ST[i][j][1] << " ";
		cout << endl;
	}*/

	int lo = 1, hi = N, mid, lans;
	vector<int> ans;
	vector<int> tans;

	while(lo <= hi)
	{
		mid = (lo+hi)/2;
		//tans.clear();
		for(i = 0; i+mid-1 < N; ++i)
		{
			if(qmin(i,i+mid-1) == qgcd(i,i+mid-1))
				tans.pb(i+1);
		}
		if(!tans.empty())
		{
			lans = mid-1;
			lo = mid+1;
			while(!ans.empty())
				ans.pop_back();
			for(auto it : tans)
				ans.pb(it);
			while(!tans.empty())
				tans.pop_back();
		}
		else
		{
			hi = mid-1;
		}
		
	}

	cout << ans.size() << " " << lans << endl;
	for(auto it : ans)
		cout << it << " ";

	return 0;
}