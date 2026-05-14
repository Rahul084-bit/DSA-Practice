#include <iostream>
using namespace std;



int  getMaxSum(int mat[][3],int rows,int cols){ //  max row sum  
    int  maxrowsum=INT_MIN;

    for(int  i=0;i<rows;i++){
        int  rowsum=0;
        for(int j=0;j<cols;j++){
           rowsum+= mat[i][j];
        }
        maxrowsum=max(rowsum,maxrowsum);
    }
    return maxrowsum;
}

int  maxcolSum(int  mat[][3],int  rows,int  cols){
    int  maxcolsum=INT_MIN;
    for(int i=0;i<cols;i++){
        int colsum=0;
        for(int j=0;j<rows;j++){
             colsum+=mat[j][i];
        }
        maxcolsum=max(maxcolsum,colsum);
    }
    return  maxcolsum;
}




int  main(){
    int  arr[5]={1,2,3,4,5};
   // int matrix[4][3];
   int matrix[3][3]={{1,2,33},{4,5,6},{7,8,9}};
   int  rows=3;
   int cols=3;
   // for the input 
   /*for(int  i=0;i<rows;i++){
        for(int  j=0;j<cols;j++){
            cin>>matrix[i][j] ;
        }} 
    //  for the output  
    for(int  i=0;i<rows;i++){
        for(int  j=0;j<cols;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;*/

    cout<<"Max row sum is :"<<getMaxSum(matrix,rows,cols)<<endl;

    cout<<"Max col sum is  "<<maxcolSum(matrix,rows,cols);
    return  0;

}