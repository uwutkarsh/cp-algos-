#include<bits/stdc++.h>
using namespace std ;
vector<int> z ;

void makeZarray(string s ){
    int n = s.size(), i = 1, l = 0 ,r = 0 ;
    z.assign(n,0);
    while( i < n){
        if(i > r ){
            l = i ;
            r = i;
            while(r < n && s[r] == s[r-l])
                r++;
            z[i] = r - l ;
            r--;
        }else{
            int k = i - l ;
            if(z[k] < r - i + 1 )
                z[i] = z[k];
            else{
                l =  i; 
                r =  i;
                while(r < n && s[r] == s[r-l])
                    r++;
                z[i] = r - l ;
                r--;

            }


        }

        i++;
    }

}

vector<int> stringMatchUsingZarray(string txt,string p){
    vector<int> res;
    string agg = p + "$" + txt; 
    makeZarray(agg);
    int n = p.size();
    for(int i = n + 1  ; i < agg.size(); i++ ){
        if(z[i] == n){
            res.push_back(i - n);
        }
    }
    return res;


}


int main() {
    string txt = "ababcabcabababc";
    string p = "abc";

    vector<int> res = stringMatchUsingZarray(txt, p);

    cout << "Text: " << txt << '\n';
    cout << "Pattern: " << p << '\n';

    cout << "\nCombined string: " << p + "$" + txt << '\n';

    cout << "\nZ-array:\n";
    for (int x : z)
        cout << x << " ";

    cout << "\n\nMatch indices (0-based):\n";
    for (int x : res)
        cout << x << " ";

    cout << '\n';

    return 0;
}