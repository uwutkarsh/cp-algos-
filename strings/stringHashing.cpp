#include <bits/stdc++.h>
using namespace std ;
#define lli long long 
#define MOD 1000000007

lli getHash(string key){

    lli value = 0;
    lli p = 31 ;
    lli p_power = 1 ;
    /*
        this function tries to generated a long long hash value to a string that 
        is passed to it , it does so by going through every single character and then 
        multiplyin the char value (converted into integer) with a specific number and then taking the mod 
        to prevent the overflow 
        that specific number usually is the closest prime >| the character set | , in this case we have taken is as 
        31 and then for each character we also keep incrementing the power , for example 
        for abc it will be a * 1 + b * 31 + c * 31^2 and soon for any character length.
    
    */


    for(auto & it : key){

        value = (value +  ((it - 'a' + 1 ) * p_power )) % MOD ;
        p_power  = (p_power * p) % MOD;


    }
    return value;

}
