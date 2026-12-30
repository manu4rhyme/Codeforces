#include <iostream>
#include <vector>
using namespace std;
typedef vector<int> VI;
typedef vector<VI> VVI;

long long int abs(long long int a)
{
  return a > 0 ? a : -a;
}
int main()
{
  int n,m,d,i,j,k;
  cin >> n >> m >> d;
  int ar[n+1][m+1];
  int md = -1,f=0;
  long long int sum=0;
  for(i=0;i<n;i++)
    {
      for(j=0;j<m;j++)
      {
        cin >> ar[i][j];
        if(md == -1)
          md = ar[i][j] % d;
        else if(md != ar[i][j]%d)
        f = 1;
      }      
    }
  int fn;
  long long int tmp,min =-1;
  if(f == 0)
  {
    for(k=md;k<=(10000+md);k+=d)
    {
      tmp = 0;
      for(i=0;i<n;i++)
      {
        for(j=0;j<m;j++)
          tmp+=(abs(ar[i][j]-k));
      }

      tmp /= d;
      if(min == -1 || tmp < min)
        min = tmp;
    }
   cout << min; 
  }
  else
  {
    cout << "-1";
  }

}