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
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pl;
const ld PI = acos(-1.0);

string str;
char ans;

int main()
{
	fastScan;
	int N,i,dd,dr;
	cin >> N;
	cin >> str;
	dd = 0; dr = 0;
	
	while(1)
	{
		string tmp = "";
		
		for(i = 0; str[i]; ++i)
		{
			if(str[i] == 'D')
			{
				if(dd)
					--dd;
				else
				{
					tmp += str[i];
					++dr;
				}
			}
			else
			{
				if(dr)
					--dr;
				else
				{
					tmp += str[i];
					++dd;
				}
			}
		}
		str = tmp;
		ans = str[0];
		int f = 1;
		for(i = 1; str[i]; ++i)
		{
			if(str[i] != ans)
				f = 0;
		}
		if(f)
			break;
	}

	cout << ans;

	return 0;
}