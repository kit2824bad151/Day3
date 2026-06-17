public:
    void pushZerosToEnd(vector<int>& arr) {
        // code here
        int num=0;
        vector <int> temp;
        int n=arr.size();
        for (int i=0;i<n-1;i++){
            if (arr[i]==0){
                num++;
                
            }
        }
            
            for (int i=0;i<n;i++){
                if(arr[i]!=0){
                    temp.push_back(arr[i]);
                }
                
            }
            for (int i=0;i<num;i++){
                temp.push_back(0);
            }
            for (int i=0;i<temp.size();i++){
                arr[i]=temp[i];
            }
        }
        
    
};