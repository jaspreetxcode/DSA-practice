#include <iostream>
using namespace std;
#include <climits>
// Find the smallest number in an array

int main(){
  int marks[]={34,45,67,-24,57};

  int size=5;
  

  int smallest =INT_MAX; // smallest number should be initialized with the maximum value
  int largest = INT_MIN;// LARGEST NUMBER SHOULD BE INITIALIZED WITH THE MINIMUM VALUE
  for(int i=0 ; i<size ; i ++){
    smallest = min(smallest , marks[i]);
    largest = max(largest , marks[i]);// max function is used to find the largest number in the array
    }
  
  cout << "Smallest number is" << smallest << endl;
  cout << " Largest number is " << largest << endl ;

  return 0;
}


//PASS BY REFERENCE AND PASS BY VALUE
// PASS BY VALUE MEANS A COPY OF THE VARIABLE IS MADE AND ANY CHANGES MADE TO THE COPY DO NOT AFFECT THE ORIGINAL VARIABLE
// PASS BY REFERENCE MEANS A REFERENCE TO THE ORIGINAL VARIABLE IS MADE AND ANY CHANGES MADE TO THE REFERENCE AFFECT THE ORIGINAL VARIABLE


//This is thre example of PASS BY REFERENCE

void changeArr(int arr[] , int size){
    cout << "Inside Function\n";
     for(int i=0 ; i<size ; i++){
    arr[i] = 2 * arr[i];
  }
 }

 int main (){
  int arr[]={1,2,3};

  changeArr(arr , 3);

  cout << "Inside Main\n";
  for(int i=0 ; i<3 ; i++){//2,4,6
    cout << arr[i] ;

  }
  cout << endl;
  return 0;

 }


 
//LINEAR SEARCH ALGO

int LinearSearch(int arr[] , int size , int key){
  for(int i=0 ; i<size ; i++){
    if(arr[i]==key){ //FOUND THE KEY
      return i;
    }
    
    
  }return -1;//KEY NOT FOUND
}

int main(){
  int arr[]={12,34,56,78,90};
  int size=5;
  int key=78;

  cout << LinearSearch(arr ,size , key) << endl;
  return 0;
}


// REVERSE AN ARRAY WITH THE HELP OF TWO POINTERS FOR AN EVEN SIZE ARRAY
void ReverseArray(int arr[] , int size){
  int start = 0 ; 
  int end = size -1;

  while(start < end){
    swap(arr[start] , arr[end]);
    start++;
    end--;
  }

}

int main(){
  int arr[]={12,34,56,78,90,23};
  int size = 6;

  ReverseArray(arr , size);

  for(int i=0 ; i<size ; i++){
    cout << arr[i] << " " ;

  }cout << endl ; 
}
