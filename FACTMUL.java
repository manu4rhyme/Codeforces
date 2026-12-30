import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.io.IOException;
import java.math.BigInteger;

public class FACTMUL
{
	public static void main(String[] args) throws IOException
	{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		int N = Integer.parseInt(br.readLine());
		int i;
		BigInteger fact = BigInteger.ONE, ans = BigInteger.ONE, m = new BigInteger("109546051211");
		for(i = 1; i <= N; ++i)
		{
			fact = (fact.multiply(BigInteger.valueOf(i))).mod(m);
			ans = (ans.multiply(fact)).mod(m);
			if(ans.compareTo(BigInteger.ZERO) == 0)
				break;
		}

		System.out.println(ans);
	}
}