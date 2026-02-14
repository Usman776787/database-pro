#include <iostream>
#include <stack>
#include <string>
#include<math.h>
using namespace std;

int evaluation(string x){
    stack <int> st;
    
    for(int i=0;i<x.length();i++){

        if (x[i]>='0' && x[i]<='9'){
          st.push(x[i]-'0');
        }

        else
        {
            int op2=st.top();
            st.pop();
            int op1=st.top();
            switch (x[i])
            {
            case '+':
                st.push(op1+op2);
                break;
                case '-':
                st.push(op1-op2);
                break;
                case '*':
                st.push(op1*op2);
                break;
                case '/':
                st.push(op1/op2);
                break;
                case '^':
                st.push(pow(op1,op2));
                break;
            }

        }
    }
    return st.top();
}

int main (){
    int cal=evaluation("43+5*");
    cout<<"Answer = "<<cal;
}