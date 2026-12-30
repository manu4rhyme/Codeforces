#include <cstdio>
#include <algorithm>
#include <vector>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define mp make_pair
#define MOD 1000000007

using namespace std;
typedef long long ll;
typedef pair<ll,ll> pl;

vector<long long int> h;
vector<long long int> sumh;

int main()
{
	long long int A,B,n,i,l,t,m,len,up,up1,mt;
	scanf("%I64d",&A);
	scanf("%I64d",&B);
	scanf("%I64d",&n);

	h.push_back(A);
	sumh.push_back(A);

	for(i = 1; i <= 1000100 ; ++i)
	{
		t = B+h[i-1];
		h.push_back(t);
		sumh.push_back(sumh[i-1] + h[i]);
	}
	len = i;


	vector<long long int>::iterator upbd, upbd1;
	while(n--)
	{
		scanf("%I64d", &l);
		scanf("%I64d", &t);
		scanf("%I64d", &m);

		--l;
		mt = m*t;
		if(h[l] > t)
		{
			printf("-1\n");
			continue;
		}

		upbd = upper_bound(h.begin(), h.end(), t);
		up = upbd-h.begin();

		//printf("%d\n", up+1);

		upbd1 = upper_bound(sumh.begin()+l, sumh.end(), sumh[l]+mt-h[l]);
		up1 = upbd1-sumh.begin();
		
		//printf("%d\n", up1+1);

		up = MIN(up, up1);

		printf("%d\n", up);
	}

	return 0;
}