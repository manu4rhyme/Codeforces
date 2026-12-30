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

pair<int,int> nodes[100010];
map<string, int> wordmaps;
int oppNodes[100010];

int getParent(int p)
{
	if(nodes[p].first == p)
		return p;
	int x = getParent(nodes[p].first);
	nodes[p].first = x;
	return x;
}

void merge(int n, int m)
{
	n = getParent(n);
	m = getParent(m);
	if(n == m)
		return;

	if(nodes[n].second > nodes[m].second)
	{
		nodes[n].second += nodes[m].second;
		nodes[m].second = 0;
		nodes[m].first = n;
	}
	else
	{
		nodes[m].second += nodes[n].second;
		nodes[n].second = 0;
		nodes[n].first = m;
	}
}

int main()
{
	fastScan;
	int N,M,Q,i,t;
	cin >> N >> M >> Q;
	string str, str1, str2;
	

	for(i = 0; i < N; ++i)
	{
		cin >> str;
		wordmaps[str] = i;
		nodes[i].first = i;
		nodes[i].second = 1;
		oppNodes[i] = INF;
	}

	while(M--)
	{
		cin >> t;
		cin >> str1 >> str2;
		int a = wordmaps[str1], b = wordmaps[str2];

		if(t == 1)
		{
			int pa = getParent(a), pb = getParent(b);
			if(pa == pb)
			{
				cout << "YES" << endl;
				continue;
			}

			if(oppNodes[pa] != INF)
			{
				int pao = getParent(oppNodes[pa]);
				if(pao == pb)
				{
					cout << "NO" << endl;
					continue;
				}
				else
				{
					merge(pa,pb);
					if(oppNodes[pb] != INF)
						merge(pao, getParent(oppNodes[pb]));
					else
						oppNodes[pb] = pao;

					cout << "YES" << endl;
				}
			}
			else
			{
				merge(pa,pb);
				oppNodes[pa] = oppNodes[pb];
				cout << "YES" << endl;
			}
		}
		else
		{
			int pa = getParent(a), pb = getParent(b);
			if(pa == pb)
			{
				cout << "NO" << endl;
				continue;
			}

			if(oppNodes[pa] != INF)
			{
				int pao = getParent(oppNodes[pa]);
				if(pao == pb)
				{
					cout << "YES" << endl;
					continue;
				}
				else
				{
					cout << "YES" << endl;
					merge(pao,pb);
					if(oppNodes[pb] != INF)
						merge(pa, getParent(oppNodes[pb]));
					else
						oppNodes[pb] = pa;
					continue;
				}
			}
			else
			{
				oppNodes[pa] = pb;
				if(oppNodes[pb] != INF) merge(oppNodes[pb],pa);
				else oppNodes[pb] = pa;
				cout << "YES" << endl;
				continue;
			}
		}
	}

	while(Q--)
	{
		cin >> str1 >> str2;
		int a = wordmaps[str1], b = wordmaps[str2];
		int pa = getParent(a), pb = getParent(b);
		if(pa == pb)
		{
			cout << 1 << endl;
		}
		else
		{
			if(oppNodes[pa] != INF)
			{
				if(getParent(oppNodes[pa]) == pb)
				{
					cout << 2 << endl;
				}
				else
				{
					cout << 3 << endl;
				}
			}
			else
			{
				cout << 3 << endl;
			}
		}
	}

	return 0;
}