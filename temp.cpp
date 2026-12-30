#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>
#include <stdlib.h>
#include <climits>
#include <stack>
#define trace3(x, y, z)          cerr << #x << ": " << x << " | " << #y << ": " << y << " | " << #z << ": " << z << endl;

using namespace std;

bool is_number(const string& s) {
  string::const_iterator it = s.begin();
  if (*it == '-') {
    ++it;
  }
  if (it == s.end()) {
    return false;
  }
  while (it != s.end() && (isdigit(*it) || (*it == '.'))) {
    ++it;
  }
  return !s.empty() && it == s.end();
}

double to_number(const string& s) {
  return atof(s.c_str());
}

double getval(double a, double b, char c)
{
  if(c == '+')
    return a + b;
  else if(c == '-')
    return b-1;
  else if(c == '*')
    return a*b;
  return b/a;
}

vector<string> split(const string &s, char delim) {
  vector<string> elems;
  stringstream ss(s);
  string item;
  while (getline(ss, item, delim)) {
    elems.push_back(item);
  }
  return elems;
}

class Calculator {
 public:
 
  
  map<string, double> expvalue;
  double Calc(const string& input) {
    // IMPLEMENT ME
    cout << input << endl;
    int i;
    stack<double> vals;
    stack<char> ops;
    map<char,int> prior;
    prior['/'] = 4;
    prior['*'] = 3;
    prior['+'] = 2;
    prior['-'] = 1;
    string nm = "";
    

    for(i = 0; input[i]; ++i)
    {
      cout << input[i] << " " << nm << endl;
        if(input[i] == ' ')
        {
            if(nm == "") continue;

            //cout << "Pushing " << to_number(nm) << endl;
            if(is_number(nm)) vals.push(to_number(nm));
            else vals.push(expvalue[nm]);
            
            nm = "";
        }
        else if(input[i] == '(')
            ops.push(input[i]);
        else if(input[i] == ')')
        {
          char oc = ops.top();
          while(oc != '(')
          {
            double x = vals.top(); vals.pop();
            double y = vals.top(); vals.pop();
            vals.push(getval(x,y,oc));
            ops.pop();
            oc = ops.top();
          }
          ops.pop();
        }
        else if((input[i] == '+' || input[i] == '-' || input[i] == '/' || input[i] == '*') && (input[i+1] == ' '))
        {          
          while(!ops.empty())
          {
            char oc = ops.top();
            if(prior[oc] < prior[input[i]])
              break;
            double x = vals.top(); vals.pop();
            double y = vals.top(); vals.pop();
            vals.push(getval(x,y,oc));
            ops.pop();
            oc = ops.top();
          }
          ops.push(input[i]);
        }
        else
        {
          nm += input[i];
        }
    }
    if(nm != "") {
      //cout << "Pushing " << to_number(nm) << endl;
            if(is_number(nm)) vals.push(to_number(nm));
            else vals.push(expvalue[nm]);
    }
    while(!ops.empty())
    {
      double x = vals.top(); vals.pop();
      double y = vals.top(); vals.pop();
      char oc = ops.top(); ops.pop();
      vals.push(getval(x,y,oc));      
    }

    return vals.top();
  }

  vector<double> CalcWithVars(const vector<string>& inputs)  {
    // IMPLEMENT ME
    vector<double> output;
    for(int i = 0; i < inputs.size(); ++i)
    {
        for(int j = 0; inputs[i][j]; ++j)
        {
            if(inputs[i][j] == '=')
            {
                expvalue[inputs[i].substr(0,j-1)] = Calc(inputs[i].substr(j+2,inputs[i].size()));
                output.push_back(expvalue[inputs[i].substr(0,j-1)]);
                cout << expvalue[inputs[i].substr(0,j-1)];
                break;
            }
                
        }
    }
    return output;
  }
};


#ifndef __main__
#define __main__

int main(int argc, char* argv[]) {
  Calculator calculator;
  cout << "First Step" << endl;
  // should print 5.85714
  cout << calculator.Calc("3 + 4 * 5 / 7") << endl;

  cout << "\nSecond Step" << endl;
  // should print a 5
  cout << calculator.Calc("( 3 + 4 ) * 5 / 7") << endl;

  cout << "\nThird Step" << endl;
  // should print 3 and 243. 3 for "pi" and 243 for "9 * 9 * 3".
  vector<double> output = calculator.CalcWithVars(
      { "pi = 3", "pizza = 9 * 9 * pi" });
  for (size_t i = 0; i < output.size(); ++i) {
    cout << output[i] << endl;
  }
}

#endif
