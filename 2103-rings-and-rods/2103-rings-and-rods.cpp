class Solution {
public:
    int countPoints(string rings) {
        

        set<int>sB;
        set<int>sG;
        set<int>sR;

        for(int i=0; i<rings.size()-1; i++){

                 if(rings[i]=='B'){

                    sB.insert(rings[i+1] - '0');
                 }
                 else if(rings[i]=='G'){

                    sG.insert(rings[i+1] - '0');
                 }
                 else{
                    sR.insert(rings[i+1] - '0');
                 }
                 
        }
        int count =0;

        for(int i=0; i<=9; i++){
           
           if(sB.contains(i) && sG.contains(i) && sR.contains(i)){
            count++;
           }
        }
        return count;

    }
};