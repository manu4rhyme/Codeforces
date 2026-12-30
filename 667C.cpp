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

char str[100010];

int main()
{
	fastScan;
	int N,i;
	cin >> str;
	N = strlen(str);

	if(N <= 6)
	{
		printf("0\n");
		return 0;
	}

	
	set<string> ans;
	char s[5], s1[5];
	//cout << s << endl;

	for(i = 6; i < N; ++i)
	{
		s[0] = str[i-1];
		s[1] = str[i];
		s[2] = '\0';
		if(i+2 < N)
		{
		 	s1[0] = str[i+1];
			s1[1] = str[i+2];
			s1[2] = '\0';
			if(strcmp(s,s1) != 0)
				ans.insert(s);
		}
		else if(i != N-2)
			ans.insert(s);

		if(i == 6)
			continue;
		
		s[3] = s[2];
		s[2] = s[1];
		s[1] = s[0];
		s[0] = str[i-2];
		
		if(i+3 < N)
		{
			
			s1[3] = str[i+3];
			s1[4] = '\0';
			if(strcmp(s,s1) != 0)
				ans.insert(s);
		}
		else if(i != N-2)
			ans.insert(s);
	}

	cout << ans.size() << endl;

	for(auto it = ans.begin(); it != ans.end(); ++it)
		cout << *it << endl;

	return 0;
}