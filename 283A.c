#include <stdio.h>
//using namespace std;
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
//typedef pair<ll,ll> pl;
//const ld PI = acos(-1.0);

ll arr[200010];
ll bit[200010];

void update(int i, ll v)
{
    for( ; i <= 200009; i += i & (-i))
        bit[i] += v;
}

void update_range(int i, int j, ll v)
{
    update(i,v);
    update(j+1,-v);
}

ll query(int i)
{
    ll ans = 0;
    int tmp = i;
    for(; i > 0; i -= i & (-i))
    	ans += bit[i];
    //update_range(tmp,tmp,-ans);
    return ans;
}


int main()
{
	//fastScan;
	ll T,j,t,i,buckN = 1;
	ll N=1;
	scanf("%d", &T);
	ll sum = 0,a,x;

	while(T--)
	{
		scanf("%d", &t);
		if(t == 1)
		{
			scanf("%d %d", &a, &x);
			if(a != 0)
			{
				update_range(1,a,x);
				sum += a*x;
			}
		}
		else if(t == 2)
		{
			scanf("%d", &a);
			N++;
			arr[N] = a;
			sum += a;
		}
		else
		{	
			a = query(N);
			sum -= a+arr[N];
			update_range(N,N,-a);
			//trace(a);
			--N;
		}

		/*for(i = 1; i <= N; ++i)
			cout << */
		//printf("%lld %d\n", sum , N);
		printf("%0.7f\n", (1.0*sum)/N);
	}

	return 0;
}