#include <bits/stdc++.h>
#include <ext/pb_ds/tree_policy.hpp>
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

ll qc;

struct tnode
{
	ll freq;
	ll visc;

	struct tnode* childs[5];

	tnode()
	{
		freq = 0;
		visc = 0;
		for(ll i = 0; i < 5; ++i)
			childs[i] = NULL;
	}
};


void insert(tnode* root, string str)
{
	for(auto ch : str)
	{
		if(root->childs[ch-'a'] == NULL)
			root->childs[ch-'a'] = new tnode();

		root = (root->childs)[ch-'a'];
	}
	root->freq++;
}

ll findP(tnode* root, string str, ll ind)
{
	if(ind == str.size())
	{
		if(root->visc < qc)
		{
			root-> visc = qc;
			return root->freq;
		}
		
		return 0;
	}

	if(str[ind] == '?')
	{
		ll ans = 0;

		for(ll i = 0; i < 5; ++i)
			if(root->childs[i] != NULL)
				ans += findP(root->childs[i], str, ind+1);

		ans += findP(root, str, ind+1);
		trace2(ans,ind)
		return ans;
	}

	if(root->childs[str[ind]-'a'] != NULL)
		return findP(root->childs[str[ind]-'a'], str, ind+1);

	return 0;
}


int main()
{
	fastScan;
	ll N,M,i;
	cin >> N >> M;
	string str;
	tnode *root = new tnode;

	for(i = 0; i < N; ++i)
	{
		cin >> str;
		insert(root,str);
	}

	for(i = 0; i < M; ++i)
	{
		cin >> str;
		qc++;

		ll ans = findP(root, str, 0);

		cout << ans << endl;
	}
	
	return 0;
}