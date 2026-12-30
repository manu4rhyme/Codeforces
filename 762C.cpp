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

string a, b, tans;
int fminds[100010];

bool chck(int len)
{
	int i,j,k,matched;
	tans = "";
	for(i = 0, j = 0; a[i] && b[j]; ++i)
	{
		if(a[i] == b[j])
		{
			fminds[j] = i;
			++j;
			if(j == b.size()-len)
			{
				tans = b.substr(0,b.size()-len);
				return true;
			}
		}
	}
	
	//trace(j);
	matched = j;
	k = j-1;
	int lim = fminds[k];
	j = b.size()-1;
	i = a.size()-1;
	//trace2(lim, len);
	while(lim >= -1)
	{
		while(i > lim)
		{
			if(a[i] == b[j])
			{
				++matched;
				--j;
				if(matched == b.size()-len)
				{
					//trace(k);
					tans = b.substr(0,k+1);
					tans += b.substr(k+len+1,b.size()-k-1-len);
					return true;
				}
			}
			--i;
		}

		--matched;
		--k;
		if(k >= 0)
			lim = fminds[k];
		else
			lim = k;
	}

	return false;
}

int main()
{
	fastScan;
	int N,i;
	cin >> a >> b;
	N = b.size();

	int lo = 0, hi = N, mid;
	string ans = "";

	while(lo <= hi)
	{
		
		mid = (lo+hi)/2;
		//trace(mid);
		if(chck(mid))
		{
			ans = tans;
			hi = mid-1;
		}
		else
			lo = mid+1;
	}
	
	if(ans == "")
		cout << "-";	
	else
		cout << ans;

	return 0;
}