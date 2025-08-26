#include <iostream>
#include <vector>
#include <math.h>
using namespace std;

int areaOfMaxDiagonal(vector<vector<int>>& dimensions) {
    
    int size = dimensions.size();

    if (size == 0){
        return 0;
    }

    double maxDia = sqrt(dimensions[0][0] * dimensions[0][0] + dimensions[0][1] * dimensions[0][1]);
    int maxArea = dimensions[0][0] * dimensions[0][1];

    for (int i = 1; i < size; i++) {
        if (sqrt(dimensions[i][0] * dimensions[i][0] + dimensions[i][1] * dimensions[i][1]) > maxDia) {
            maxDia = sqrt(dimensions[i][0] * dimensions[i][0] + dimensions[i][1] * dimensions[i][1]);
            maxArea = dimensions[i][0] * dimensions[i][1];
        } else if (sqrt(dimensions[i][0] * dimensions[i][0] + dimensions[i][1] * dimensions[i][1]) == maxDia) {
            if (dimensions[i][0] * dimensions[i][1] > maxArea){
                maxArea = dimensions[i][0] * dimensions[i][1];
            }
        }
    }

    return maxArea;
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> dimensions;

    for (int i = 0; i < n; i++) {
        vector<int> assizes;
        for(int j = 0; j < 2; j++) {
            int x;
            cin >> x;
            assizes.push_back(x);
        }
        dimensions.push_back(assizes);
    }

    cout << areaOfMaxDiagonal(dimensions);

    return 0;
}