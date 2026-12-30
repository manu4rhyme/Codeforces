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

vector<pair<ll,pair<ll,ll>>> typeA, typeB, typeC;

int main()
{
	fastScan;
	ll N,S,i,tots=0;
	cin >> N >> S;
	
	for(i = 0; i < N; ++i)	
	{
		ll x,y,z;
		cin >> x >> y >> z;
		tots += x;
		if(y > z)
			typeA.pb({y,{z,x}});
		else if(y < z)
			typeB.pb({z,{y,x}});
		else
			typeC.pb({y,{z,x}});
	}
	
	sort(typeA.begin(), typeA.end());
	sort(typeB.begin(), typeB.end());
	sort(typeC.begin(), typeC.end());
	reverse(typeA.begin(), typeA.end());
	reverse(typeB.begin(), typeB.end());
	reverse(typeC.begin(), typeC.end());

	ll ans = 0, tmpA = 0, slicesA = 0, tmpAo = 0, pizza = 0;

	for(auto it : typeA)
	{
		slicesA += it.second.second;
		tmpA += (it.first*it.second.second);
		tmpAo += (it.second.first*it.second.second);
		if(slicesA >= S)
		{
			pizza += (slicesA/S);
			ll ttmp = tmpA-(slicesA%S)*it.first;
			ans += ttmp;
			tmpA = (slicesA%S)*it.first;
			tmpAo = (slicesA%S)*it.second.first;
			slicesA %= S;
		}
	}

	ll tmpB = 0, tmpBo = 0, slicesB = 0;

	for(auto it : typeB)
	{
		slicesB += it.second.second;
		tmpB += (it.first*it.second.second);
		tmpBo += (it.second.first*it.second.second);
		if(slicesB >= S)
		{
			pizza += slicesB/S;
			ll ttmp = tmpB-(slicesB%S)*it.first;
			ans += ttmp;
			tmpB = (slicesB%S)*it.first;
			tmpBo = (slicesB%S)*it.second.first;
			slicesB %= S;
		}
	}

	ll tmpC = 0, slicesC = 0;

	for(auto it : typeC)
	{
		slicesC += it.second.second;
		tmpC += (it.first*it.second.second);
		if(slicesC >= S)
		{
			pizza += slicesC/S;
			ll ttmp = tmpC-(slicesC%S)*it.first;
			ans += ttmp;
			tmpC = (slicesC%S)*it.first;
			slicesC %= S;
		}
	}

	ll rtot = slicesC + slicesB + slicesA;
	pizza += rtot/S;
	if(rtot % S)
		pizza++;
	ll v2 = tots/S;
	if(tots % S)
		v2++;

	assert(v2 == pizza);
	
	if(slicesC + slicesB + slicesA > S)
		ans += tmpC+tmpB+tmpA;
	else
	{
		ans += tmpC;
		if(tmpA+tmpBo > tmpB+tmpAo)
			ans += (tmpA+tmpBo);
		else
			ans += (tmpB+tmpAo);
	}

	cout << ans;

	return 0;
}	