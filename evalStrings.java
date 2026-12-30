import java.io.*;
import java.math.BigInteger;

public class evalStrings
{
	public static void main(String[] args) throws IOException
	{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		String str = br.readLine();
		int T = Integer.parseInt(str);
		while(T-- > 0)
		{
			str = br.readLine();
			String[] inp = str.split(" ");
			String[] tmp = new String[inp.length];
			int i = 0, j = 0, len = inp.length;
			boolean flag = false;

			for(; i < len; )
			{
				if(inp[i].equals("/"))
				{
					if((new BigInteger(inp[i+1])).equals(BigInteger.ZERO))
					{
						flag = true;
						break;
					}
					tmp[j-1] = (new BigInteger(tmp[j-1]).divide(new BigInteger(inp[i+1]))).toString();
					i += 2;
				}
				else
				{
					tmp[j] = inp[i];
					++i;
					++j;
				}
			}
			if(flag)
			{
				System.out.println("Division by zero encountered");
				continue;
			}

			inp = tmp; len = j; i = 0; j = 0;
			for(; i < len; )
			{
				if(inp[i].equals("*"))
				{
					tmp[j-1] = (new BigInteger(tmp[j-1]).multiply(new BigInteger(inp[i+1]))).toString();
					i += 2;
				}
				else
				{
					tmp[j] = inp[i];
					++i;
					++j;
				}
			}

			inp = tmp; len = j; i = 0; j = 0;
			for(; i < len; )
			{
				if(inp[i].equals("+"))
				{
					tmp[j-1] = (new BigInteger(tmp[j-1]).add(new BigInteger(inp[i+1]))).toString();
					i += 2;
				}
				else
				{
					tmp[j] = inp[i];
					++i;
					++j;
				}
			}

			inp = tmp; len = j; i = 0; j = 0;
			for(; i < len; )
			{
				if(inp[i].equals("-"))
				{
					tmp[j-1] = (new BigInteger(tmp[j-1]).subtract(new BigInteger(inp[i+1]))).toString();
					i += 2;
				}
				else
				{
					tmp[j] = inp[i];
					++i;
					++j;
				}
			}

			System.out.println(inp[0]);
		}
	}
}