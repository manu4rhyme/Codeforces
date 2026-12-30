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

int no[1000010];
int po[1000010];

int main()
{
	fastScan;
	int N,K,i,j,ck=0;
	ll ans = 0;
	string str;
	cin >> K;
	cin >> str;
	N = str.size();

	stack<int> s;

	for(i = 0; i < N; ++i)
		if(str[i] == '1')
			s.push(i);

	int tmp = N;

	while(!s.empty())
	{
		no[s.top()] = tmp-s.top()-1;
		tmp = s.top();
		s.pop();
	}

	for(i = N-1; i >= 0; --i)
		if(str[i] == '1')
			s.push(i);

	tmp = -1;

	while(!s.empty())
	{
		po[s.top()] = s.top()-tmp-1;
		tmp = s.top();
		s.pop();
	}

	if(K == 0)
	{
		int lst = -1;

		for(i = 0; i < N; ++i)
		{
			if(str[i] == '1')
			{
				ans += (1LL*po[i]*(po[i]+1))/2;
				lst = i;
			}

		}
		if(lst == -1)
			ans += (1LL*N*(N+1))/2;
		else
			ans += (1LL*no[lst]*(no[lst]+1))/2;

		cout << ans;
		return 0;
	}
	for(i = 0; i < N; ++i)
		if(str[i] == '1')
			break;

	for(j = i; j < N; ++j)
	{
		if(str[j] == '1')
		{
			++ck;
			if(ck == K)
				break;
		}
	}

	if(ck != K)
	{
		cout << ans;
		return 0;
	}

	while(1)
	{
		//trace2(i,j);
		ans += 1LL*po[i]*no[j]+po[i]+no[j]+1;
		for(j = j+1; j < N; ++j)
			if(str[j] == '1')
				break;
		if(j != N)
		{
			for(i = i+1; i < N; ++i)
				if(str[i] == '1')
					break;
		}
		else
			break;
	}

	cout << ans;

	return 0;
}