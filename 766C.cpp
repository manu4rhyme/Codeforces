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

string str;
ll DP[1010][2];
int maxLens[30];

int main()
{
	fastScan;
	int N,i,j,maxlen;
	cin >> N;
	cin >> str;
	for(i = 0; i < 26; ++i)
		cin >> maxLens[i];

	DP[0][0] = 1;
	maxlen = -1;

	for(i = 1; i <= N; ++i)
	{
		int chars[26];
		for(j = 0; j < 26; ++j)
			chars[j] = 0;

		DP[i][1] = INF;
		for(j = i-1; j >= 0; --j)
		{
			chars[str[j]-'a'] = 1;
			bool flag = false; int curlen = i-j;
			for(int k = 0; k < 26; ++k)
			{
				if(chars[k] == 1 && maxLens[k] < curlen)
				{
					flag = true;
					break;
				}
			}
			if(flag)
				break;
			
			DP[i][0] = (DP[i][0] + DP[j][0]) % MOD;
			DP[i][1] = MIN(DP[i][1], DP[j][1]+1);
			maxlen = MAX(maxlen, curlen);
		}
	}

	cout << DP[N][0] << endl;
	cout << maxlen << endl;
	cout << DP[N][1] << endl;

	return 0;
}