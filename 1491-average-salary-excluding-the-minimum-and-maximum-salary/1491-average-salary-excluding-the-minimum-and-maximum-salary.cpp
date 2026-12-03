class Solution {
public:
    double average(vector<int>& salary) {
        int min = 999999;
        int max = 0;
        for (int i = 0; i < salary.size(); i++){
            if (salary[i]<min) min=salary[i];
            if (salary[i]>max) max=salary[i];
        }
        auto a = find(salary.begin(),salary.end(),min);
        salary.erase(a);
        auto b = find(salary.begin(),salary.end(),max);
        salary.erase(b);
        int sum = 0;
        for (int i = 0; i < salary.size(); i++){
            sum+=salary[i];
        }
        double avg = double(sum)/salary.size();
        return avg;
    }
};