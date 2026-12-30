import java.util.*;
import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.io.IOException;
import java.math.BigInteger;
import java.math.BigDecimal;


class Main813B
{
	public static void main(String[] args) throws IOException
	{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BigInteger x,y,l,r,t1,t2;
		String[] inp = br.readLine().split(" ");
		x = new BigInteger(inp[0]);
		y = new BigInteger(inp[1]);
		l = new BigInteger(inp[2]);
		r = new BigInteger(inp[3]);
		t1 = BigInteger.ONE;

		Set<BigInteger> uy = new TreeSet<BigInteger>();
		for(int i = 0; i < 70; ++i)
		{
			t2 = BigInteger.ONE;
			for(int j = 0; j < 70; ++j)
			{
				if(r.compareTo(t1.add(t2)) < 0)
					break;
				if(l.compareTo(t1.add(t2)) <= 0)
					uy.add(t1.add(t2));

				t2 = t2.multiply(y);
			}
			t1 = t1.multiply(x);
			if(t1.compareTo(r) > 0)
				break;
		}
		uy.add(l.subtract(BigInteger.ONE));
		uy.add(r.add(BigInteger.ONE));

		BigInteger ans = BigInteger.ZERO, curr = l;
		int i = 0;

		for(BigInteger num : uy)
		{
			if(i == 0)
			{
				curr = num;
				i = 1;
				continue;
			}

			BigInteger dif = (num.subtract(curr)).subtract(BigInteger.ONE);

			if(ans.compareTo(dif) < 0)
				ans = dif;

			curr = num;
		}

		System.out.println(ans);
	}
}