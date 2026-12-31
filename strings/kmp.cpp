#include <bits/stdc++.h>
using namespace std;
vector<int> lps;
void makeLps(string t)
{
    /*
    this function creates the lps vector and returns nothing 
    
    */
    int n = t.size();
    lps.assign(n, 0);
    int len = 0;
    for (int i = 1; i < n; i++)
    {
        while (len > 0 && t[i] != t[len])
        {
            len = lps[len - 1];
        }
        if (t[i] == t[len])
            len++;
        lps[i] = len;
    }
}

vector<int> patternIndices(string s , string t){
    /*
        this function uses the lps vector and does the pattern matching , it matches t against s 
        rest of the algo is pretty self explanatory 
    */
    vector<int> res ;
    int n = s.size(), m = t.size();
    if( m > n )
        return res;
        
    int i = 0 , j = 0 ;
    makeLps(t);
    while(i < n){
            if(s[i] != t[j] || j == m){
                if(j > 0 )
                    j = lps[j-1];
                if( j == 0 && s[i]!=t[j])
                    i++;
            }
                
            while(i < n && j < m && s[i] == t[j]){
                i++;
                j++;
            }
            if( j == m){
                res.push_back(i - j);
            }
            
    }
    

    return res ;


}


int main(){

    string s = "aaaaa" , t = "aa" ;
    
    vector<int> res = patternIndices(s,t);
    for(auto & it : res){
        cout << it << " ";
    }



    return 0;
}