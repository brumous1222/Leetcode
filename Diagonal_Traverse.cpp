#include<iostream>
#include<vector>
using namespace std;

void reverseVector(vector<int>& arr){
    for (int i = 0; i < arr.size()/2; i++){
        swap(arr[i], arr[arr.size() - i - 1]);
    }
}

vector<int> findDiagonalOrder(vector<vector<int>>& mat) {

    if (mat.size() == 0){
        return mat[0];
    }

    int m = mat.size();
    int n = mat[0].size();
    vector<int> diagonal;
    vector<int> res;

    for (int d = 0; d < m + n - 1; d++) {

        diagonal.clear();
        int r = d < n ? 0 : d - n + 1;
        int c = d < n ? d : n - 1;
        
        while (r < m && c > -1) {
            diagonal.push_back(mat[r][c]);
            r++;
            c--;
        }

        if (d % 2 == 0) {
            reverseVector(diagonal);
            for(int i = 0; i < diagonal.size(); i++){
                res.push_back(diagonal[i]);
            }
        } else {
            for(int i = 0; i < diagonal.size(); i++){
                res.push_back(diagonal[i]);
            }
        }

    }

    return res;
}

int main(){
    int m, n;
    cin >> m >> n;
    vector<vector<int>> mat;
    vector<int> res;

    for(int i = 0; i < m; i++){
        vector<int> row;
        for(int j = 0; j < n; j++){
            int x;
            cin >> x;
            row.push_back(x);
        }
        mat.push_back(row);
    }
    
    res = findDiagonalOrder(mat);
    for(int i = 0; i < res.size(); i++){
        cout << res[i] << " ";
    }
    return 0;
}