class Solution {
public:
    int minSteps(int n) {
        int totalStep = 0;
        int factor = 2;

        while(n>1){

            while(n%factor == 0){
                totalStep += factor;
                n = n/factor;
            }
            factor++;
        }

        return totalStep;
    }
};