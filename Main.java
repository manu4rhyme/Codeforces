import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.io.IOException;
import java.math.BigDecimal;

// new class 

public class Main
{
	public static void main(String[] args) throws IOException
	{
		String[] inp;
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		inp = br.readLine().split(" ");
		int N = Integer.parseInt(inp[0]),i;
		BigDecimal px = new BigDecimal(inp[1]);
		BigDecimal py = new BigDecimal(inp[2]);
		BigDecimal x,y,d,mind,maxd,tx,ty;
		maxd = new BigDecimal("-1.0");
		mind = new BigDecimal("20000000000000000.0");

		for(i = 0; i < N; ++i)
		{
			inp = br.readLine().split(" ");
			x = new BigDecimal(inp[0]);
			y = new BigDecimal(inp[1]);
			tx = px.subtract(x);
			ty = py.subtract(y);
			d = tx.multiply(tx).add(ty.multiply(ty));
			if(d.compareTo(mind) < 0) mind = d;
			if(d.compareTo(maxd) > 0) maxd = d;
		}

		System.out.println((new BigDecimal("3.141592653589793116")).multiply((maxd.subtract(mind))));

	}
}