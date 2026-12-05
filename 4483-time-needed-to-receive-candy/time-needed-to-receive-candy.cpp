class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int totalChild = numChildren+1;
        int x = (totalChild+7)/8;
        int y = (numAdults+totalChild+11)/12;
        int bagOP = min(x,y);
        return (bagOP-1)*5;
    }
};