#include <iostream>
#include <stack>
#include <string>
#include<math.h>
using namespace std;

int evaluation(string x){
    stack <string> st;
    
    for(int i=0;i<x.length();i++){
       string word="";
        while (x[i]!=' ' && i<x.length())
        {
            word+=x[i];
            i++;
        }
        st.push(word);

        }

        while (!st.empty())
        {
            cout<<st.top()<<" ";
            st.pop();
        }
        
    }
    


int main (){
    evaluation("I love coding");
    
}