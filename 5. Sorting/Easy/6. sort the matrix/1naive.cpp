// To sort the matrix using naive approach
// Time Complexity: O(mnlogmn)
// Space Complexity: O(mn)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void sortMatrix(vector<vector<int>> &mat){
    vector<int> temp;
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            temp.push_back(mat[i][j]);
        }
    }
    int k = 0;
    sort(temp.begin() , temp.end());
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            mat[i][j] = temp[k++];

        }
    }
    
}
int main(){
    vector<vector<int>> mat = {{3 , 2 , 1},{ 5 , 4 , 7}, { 9 , 8 , 6}};
    sortMatrix(mat);
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}