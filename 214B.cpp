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

int main()
{
	fastScan;
	int N,i,sum=0,x;
	cin >> N;
	vector<int> arr(10);
	for(i = 0; i < N; ++i)
	{
		cin >> x;
		sum += x;
		arr[x]++;
	}

	if(arr[0])
	{
		if(sum % 3 == 1)
		{
			int f= 0;
			for(i = 1; i <= 9; i += 3)
			{
				if(arr[i])
				{
					--arr[i];
					f = 1;
					break;
				}
			}
			if(!f)
			{
				f = 0;
				for(i = 2; i <= 9; i += 3)
				{
					while(arr[i])
					{
						--arr[i];
						++f;
						if(f == 2)
							break;
					}
					if(f == 2)
						break;
				}
				if(f == 2)
					f = 1;
				else
					f = 0;
			}

			if(f)
			{
				f = 0;
				for(i = 9; i >= 0; --i)
				{
					while(arr[i]--)
					{
						if(i)
						{ 
							f = 1;
							cout << i;
						}
						else
						{
							cout << i;
							if(!f) break;
						}
					}
				}
			}
			else 
				cout << -1;
		}
		else if(sum % 3 == 2)
		{
			int f = 0;
			for(i = 2; i <= 9; i += 3)
			{
				if(arr[i])
				{
					--arr[i];
					f = 1;
					break;
				}
			}
			if(!f)
			{
				f = 0;
				for(i = 1; i <= 9; i += 3)
				{
					while(arr[i])
					{
						--arr[i];
						++f;
						if(f == 2)
							break;
					}
					if(f == 2)
						break;
				}
				if(f == 2)
					f = 1;
				else
					f = 0;
			}

			if(f)
			{
				f = 0;
				for(i = 9; i >= 0; --i)
				{
					while(arr[i]--)
					{
						if(i)
						{ 
							f = 1;
							cout << i;
						}
						else
						{
							cout << i;
							if(!f) break;
						}
					}
				}
			}
			else 
				cout << -1;
		}
		else
		{
			int f = 0;
			for(i = 9; i >= 0; --i)
			{
				while(arr[i]--)
				{
					if(i)
					{ 
						f = 1;
						cout << i;
					}
					else
					{
						cout << i;
						if(!f) break;
					}
				}
			}
		}
	}
	else
	{
		cout << -1;
	}
	
	


	return 0;
}