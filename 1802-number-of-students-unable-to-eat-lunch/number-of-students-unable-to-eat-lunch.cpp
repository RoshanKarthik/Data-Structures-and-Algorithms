class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n = sandwiches.size();
        int z1 = 0;
        int o1 = 0;
        int z2 = 0;
        int o2 = 0;
        for(int i=0; i<n; i++){
            if(students[i] == 1) o1++;
            if(sandwiches[i] == 1) o2++;
            if(students[i] == 0) z1++;
            if(sandwiches[i] == 0) z2++;
        }

        if(o1 == o2 && z1 == z2) return 0;

        
        int cnt = 0;
        if(o1 < o2){
            for(int i=0; i<n; i++){
                if(sandwiches[i] == 1){
                    if(cnt == o1){
                        return n-i;
                    }
                    cnt++;
                }
            }
        }
        else{
            for(int i=0; i<n; i++){
                if(sandwiches[i] == 0){
                    if(cnt == z1){
                        return n-i;
                    }
                    cnt++;
                }
            }
        }

        return -1;


    }
};