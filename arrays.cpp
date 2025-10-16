#include <iostream>
#include <vector>
using namespace std;
    //  //crete a 2d array 
    // int arr[2][3]={
    //     {1,2,3},
    //     {4,5,6}
    //      };
         
    // int brr[][3]={
    //     {1,2,3},
    //     {4,5,6}
    //      };



     
     void printrowwise(int arr[][4],int row , int col){
         for(int i = 0;i<row;i++){
             for(int j =0; j<col ; j++){
                 cout<<arr[i][j]<<" ";
             }
             cout<<endl;
         }
         
         
     }
      void printcolwise(int arr[][4],int row , int col){
         for(int i = 0;i<col;i++){
             for(int j =0; j<row; j++){
                 cout<<arr[i][j]<<" ";
             }
             cout<<endl;
         }}

      bool findtarget(int arr[][4],int row,int col,int target){
      for(int i = 0;i<col;i++){
             for(int j =0; j<row; j++){
                 if(arr[i][j]== target){
                    return true;
                 }
             }
          }
          return false;
      } 
    
 int main(){
         
    //  int arr[3][4]={
    //      {1,2,3,4},
    //      {5,6,7,8},
    //      {9,10,11,12} };
     
    //  int row = 3;
    //  int col = 4;
    //  printrowwise(arr,row,col);
    //  printcolwise(arr,row,col);
    
    // input in 2d array
    //   int arr[3][4];
    //   int row = 3 ;
    //   int col = 4 ;
      
    //   for(int i = 0; i<row; i++){
    //     for(int j = 0; j<col; j++){
    //         cout<<"enter value in row"<<i<<" "<<"enter value in col"<<j<<endl;
    //         cin>>arr[i][j];
    //     }
        
    //   }


//       int arr[3][4]={
//          {1,2,3,4},
//          {5,6,7,8},
//          {9,10,11,12} }; 
//     int row = 3;
//     int col = 4;
//     int target = 13;
//     findtarget(arr,row,col,target);
//     cour<<"found or nor"<<ffindtarget(arr,row,col,top harget; ;
// }int findmax(int arr[][4],int row, int col){
          int maxans = INT_MIN;
          for(int i=0;i<row;i++){
              for(int j=0; j<col; j++){
                  if(arr[i][j]>maxans){
                      maxans==arr[i][j];
                  }
              }
          }
          return maxans;
      }
int main() {
    // Write C++ code here
         int arr[3][4]={
         {1,2,3,4},
         {5,6,7,8},
         {9,10,11,12}}; 
    int row = 3;
    int col = 4;
    
    
    
    
 
    cout<<"max no is "<<findmax(arr,row,col)<<endl;
    // int target = 110;
    // findtarget(arr,row,col,target);
    // cout<<"found or nor"<<findtarget(arr,row,col,target)<<endl;
    
    
    
    


    return 0;
}