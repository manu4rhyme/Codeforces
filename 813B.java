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
		t2 = BigInteger.ONE;

		ArrayList<BigInteger> uy = new ArrayList<BigInteger>();
		for(int i = 0; i < 70; ++i)
		{
			t2 = BigInteger.ONE;
			for(int j = 0; j < 70; ++j)
			{
				uy.add(t1.add(t2));
				t2 = t2.multiply(y);
				if(t2.compareTo(r) > 0)
					break;
			}
			t1 = t1.multiply(x);
			if(t1.compareTo(r) > 0)
				break;
		}

		Collections.sort(uy);

		for(BigInteger num : uy)
			System.out.println(num);
	}
}