class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // Sabse bade 2 numbers store karne ke liye variables
        long long sabseBada = 0;
        long long dusraBada = 0;
        
        // Array ke har ek number ko check karenge
        for (int num : nums) {
            // Minus sign hata kar number ki asli value (absolute value) nikalenge
            long long asliValue = abs(num);
            
            // Agar naya number ab tak ke sabse bade number se bhi bada hai
            if (asliValue > sabseBada) {
                dusraBada = sabseBada; // Purana sabse bada ab dusra bada ban jayega
                sabseBada = asliValue; // Naya number sabse bada ban gaya
            } 
            // Agar sabse bade se chota hai, par dusre bade se bada hai
            else if (asliValue > dusraBada) {
                dusraBada = asliValue;
            }
        }
        
        // Teesre number ko hum replace karke 100000 (10^5) bana denge
        // Teeno ko multiply karke maximum answer mil jayega
        return sabseBada * dusraBada * 100000;
    }
};