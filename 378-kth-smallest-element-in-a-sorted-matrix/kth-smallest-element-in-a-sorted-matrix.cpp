class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> temp;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                temp.push_back(matrix[i][j]);
            }
        }

        //maxheap
        priority_queue<int> maxHeap;
        for(int i=0; i<temp.size(); i++) {
            maxHeap.push(temp[i]);
            if(maxHeap.size() > k) {
                maxHeap.pop();
            }
        }
        return maxHeap.top();
    }
};