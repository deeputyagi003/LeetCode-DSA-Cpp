class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double>ans;
        double kelvin=celsius+273.15;
        double fahernheit=celsius*1.80+32;
        ans.push_back(kelvin);
        ans.push_back(fahernheit);
        return ans;
    }
};
