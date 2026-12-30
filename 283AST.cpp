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

ll diff[200010];

int main()
{
	//fastScan;
	int T,j,t,i,buckN = 1;
	int N=1;
	scanf("%d", &T);
	ll sum = 0,a,x,lE=0;

	while(T--)
	{
		scanf("%d", &t);
		//cin >> t;
		if(t == 1)
		{
			scanf("%d %d", &a, &x);
			//cin >> a >> x;
			sum += a*x;
		    diff[a] -= x;
			if(a == N)
			{
				diff[a] += x;
				lE += x;
			}
		}
		else if(t == 2)
		{
			scanf("%d", &a);
			//cin >> a;
			diff[N] = a-lE;
			lE = a;
			N++;
			sum += a;
		}
		else
		{	
			sum -= lE;
			--N;
			lE -= diff[N];
			diff[N]= 0;
			//trace(a);			
		}

		/*for(i = 1; i <= N; ++i)
			cout << diff[i] << " ";
		cout << endl;*/

		printf("%0.7lf\n", (1.0*sum)/N);
		//cout << setprecision(7) << fixed << (1.0*sum)/N << endl;
	}

	return 0;
}