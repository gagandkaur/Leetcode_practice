class Solution {
public:
    int minDeletion(string s, int k) {
        // store the freq 

        vector<int>v(26 , 0) ; // 26 alphabets assigned with 0 freq .

        for(auto ch : s){
            
            v[ ch - 'a']++ ;

        } 

        // sort in ascending order

        sort(v.begin() , v.end()) ;

        return accumulate(v.begin() , v.end() - k , 0 );

    }
};

//  note that accumulate -> add the elements from v.begin() , v.end() - k , and store -- > 0 + sumOfelement,