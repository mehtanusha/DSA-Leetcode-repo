class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int i =0;
        int five = 0;
        int ten = 0;

        while(i<bills.size()){
            if(bills[i] == 5){
                five++;
            }
            else if(bills[i] == 10 && five > 0){
                five--;
                ten++;
            }
            else if(bills[i] == 20){
                if(five >0 && ten >0){
                    ten--;
                    five--;
                }
               else if(five > 2){
                   five = five - 3;
                }else{
                    return false;
                }
                
            }else{
                return false;
            }
            i++;
        }      
        return true;
    }
};