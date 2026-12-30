#include <stdio.h>
#include <string.h>
#include <math.h>
#define ABS(x) ((x) < 0 ? -1*(x) : (x))
#define MAX(x,y) ((x) > (y) ? (x) : (y))
#define MIN(x,y) ((x) < (y) ? (x) : (y))
#define MOD 1000000007
#define INF 2000000000

char ans[1000000];

int main()
{
	int n,m,s,f,i,ti,l,r,flag;
	scanf("%d",&n);
	scanf("%d",&m);
	scanf("%d",&s);
	scanf("%d",&f);

	char c = (f > s ? 'R' : 'L');
	int ss = (f > s ? 1 : -1), at = s, step = 1, k = 0;
	flag = 0;

	while(m--)
	{
		scanf("%d", &ti);
		scanf("%d", &l);
		scanf("%d", &r);

		if(flag) continue;

		while(step < ti)
		{
			if(at == f)
			{
			 	flag = 1;
			 	break;
			}
			at = at + ss;
			ans[k++] = c;
			++step;
		}

		if(flag)
			continue;

		if(at == f)
		{
			flag = 1;
			continue;
		}

		if(step == ti)
		{
			if(at < l)
			{
				if(at+ss < l)
				{
					at = at+ss;
					ans[k++] = c;
				}
				else ans[k++] = 'X';
			}
			else if(at > r)
			{
				if(at+ss > r)
				{
					at = at+ss;
					ans[k++] = c;
				}
				else ans[k++] = 'X';
			}
			else ans[k++] = 'X';
			++step;
		}

		if(at == f)
			flag = 1;
	}

	ans[k] = '\0';
	printf("%s\n", ans);
	return 0;
}