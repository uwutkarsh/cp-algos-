    #include<bits/stdc++.h>
    using namespace std ;
    vector<int> arr ;

    int  merge(int l,int m,int r ){
        int inv = 0;
        vector<int> left(m-l+1);
        vector<int> right(r-m);
        for(int i = l ; i <=m ; i++){
            left[i-l] = arr[i];
        }
        for(int i = m + 1 ;i <=r ; i++){
            right[i -(m+1)] = arr[i];
        }
        vector<int> final(r - l + 1 );
        int i = 0 , j = 0, k =0 ;
        while(i < left.size() && j < right.size() ){
            if(left[i] > right[j]){
                inv += (left.size() - i);
                final[k] = right[j];
                j++;
            }else{
                final[k] = left[i];
                i++;
            }
            k++;
        } 
        while(i < left.size()){
            final[k] = left[i];
            i++;
            k++;
        }
        while(j < right.size()){
            final[k] = right[j];
            j++;
            k++;
        }
        k = 0;
        for(int i = l ; i <= r ; i++){
            arr[i] = final[k];
            k++;
        }
        return inv;
    }
    int mergeSort(int l , int r ){
        if(l>=r)
            return 0 ;
        int m = l + (r - l)/2;
        int inv = mergeSort(l,m) + mergeSort(m+1,r);; 
        
        inv+=merge(l,m,r);
        return inv;
    }

    int main(){
    arr.assign({3,7,5,1,6,3,2});
    cout << mergeSort(0,arr.size()-1) << " ";

    for(auto & it : arr){
        cout << it << " ";
    }

    return 0;
    }

