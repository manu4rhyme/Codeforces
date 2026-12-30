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

template <class T>
class Matrix
{
	public:
		int m,n;
		T *data;
		Matrix(int m, int n);
		Matrix(const Matrix<T> &A);

		const Matrix<T> &operator=(const Matrix<T> &A);
		const Matrix<T> operator*(const Matrix<T> &A);
		const Matrix<T> operator^(long long int p);

		~Matrix();
};

template <class T>
Matrix<T>::Matrix(int m, int n)	
{
	this->m = m;
	this->n = n;
	data = new T[m*n];
}

template <class T>
Matrix<T>::Matrix(const Matrix<T> &A)
{
	this->m = A.m;
	this->n = A.n;
	int siz = m*n, i;
	data = new T[siz];
	for(i = 0; i < siz; ++i)
		data[i] = A.data[i];
}

template <class T>
Matrix<T>::~Matrix()
{
	delete [] data;
}

template <class T>
const Matrix<T>& Matrix<T>::operator=(const Matrix<T> &A)
{
	if(&A != this)
	{
		delete [] data;
		m = A.m;
		n = A.n;
		int siz = m*n, i;
		data = new T[siz];
		for(i = 0; i < siz; ++i)
			data[i] = A.data[i];
	}

	return *this;
}

template <class T>
const Matrix<T> Matrix<T>::operator*(const Matrix<T> &A)
{
	Matrix C(m,A.n);
	int i,j,k,ind;
	for(i = 0; i < m; ++i)
		for(j = 0; j < A.n; ++j)
		{
			ind = i*C.n + j;
			C.data[ind] = 0;
			for(k = 0; k < n; ++k)
				C.data[ind] = (C.data[ind] + data[i*n+k]*A.data[k*A.n+j]) % MOD;
		}
	
	return C;
}

template<class T>
const Matrix<T> Matrix<T>::operator^(long long int P)
{
    if(P == 1) return (*this);
    if(P & 1) return (*this) * ((*this) ^ (P-1));
    Matrix B = (*this) ^ (P/2);
    return B*B;
}

ll icF[110], fcF[110], costF[110];
ll costs[1000010], fcosts[1000010];

int main()
{
	fastScan;
	ll N,L,M,i,j,x;
	cin >> N >> L >> M;
	for(i = 0; i < N; ++i)
	{
		cin >> x;
		if(x == M)
			x = 0;
		icF[x]++;
	}
	for(i = 0; i < N; ++i)
	{
		cin >> x;
		if(x == M)
			x = 0;
		costs[i] = x;
		costF[x]++;
	}
	for(i = 0; i < N; ++i)
	{
		cin >> x;
		if(x == M)
			x = 0;
		fcosts[i] = x;
		fcF[x]++;
	}

	Matrix<ll> L1(M,1);
	for(i = 0; i < M; ++i)
		L1.data[i] = icF[i];

	Matrix<ll> mat(M,M);
	deque<ll> q;

	mat.data[0] = costF[0];
	q.push_back(mat.data[0]);
	for(i = 1; i < M; ++i)
	{
		mat.data[i] = costF[M-i];
		q.push_back(mat.data[i]);
	}
	
	for(i = 1; i < M; ++i)
	{
		ll tmp = q.back();
		q.pop_back();
		q.push_front(tmp);
		for(j = 0; j < q.size(); ++j)
		{
			mat.data[i*M+j] = q[j];
		}
	}

	/*for(i = 0; i < M; ++i)
	{
		for(j = 0; j < M; ++j)
			cout << mat.data[i*M+j] << " ";
		cout << endl;
	}*/

	Matrix<ll> fin(M,1);
	if(L == 2)
		fin = L1;
	else
	{
		Matrix<ll> tmp = (mat^(L-2));
		fin = (tmp*L1);
	}
	
	/*for(i = 0; i < M; ++i)
		cout << fin.data[i] << " ";*/

	ll ans = 0;
	for(i = 0; i < N; ++i)
	{
		ll ind = M-fcosts[i]-costs[i];
		if(ind < 0)
			ind += M;

		ans += fin.data[ind];
	}
	
	cout << ans % MOD;

	return 0;
}