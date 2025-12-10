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




//VECTORS

int main(){
  vector <int> vec(5 , 11);//vector of size 5 and all elements are initialized to 11
  
  for(int i :vec){  //FOR EACH LOOP ITERATOR I IS NOT THE INDEX BUT THE VALUE ON THAT INDEX 
    cout << i << endl;
  }
  return 0;
}


int main(){
  vector <int> vec;
  vec.push_back(25);
  vec.push_back(35);
  vec.push_back(46);


  cout << "After pushback Size of vector is =" << vec.size() << endl;

  vec.pop_back();//Vector ka size 3 hai and terminal mein 2 print karega (25,35)
  
  for(int val :vec){
    cout << val << endl;
  }
  return 0;
}

// CAPACITY AND SIZE OF A VECTOR
int main(){
  vector <int> vec;
  vec.push_back(25);
  vec.push_back(35);
  vec.push_back(46);


  cout << "Size=" << vec.size() << endl;//3
  cout << "Capacity=" << vec.capacity() << endl;//4



  



int main() {
    int size = 5;
    int arr[5] = {1, 2, 3, 4, 5};

    for (int start = 0; start < size; start++) {
        for (int end = start; end < size; end++) {
            for (int i = start; i <= end; i++) {
                cout << arr[i] << " ";  // Added space for better output readability
            }
            cout << endl;
        }
    }
    return 0;  // Moved outside the loops
}

//MAXIMUM SUBARRAY SUM   THIS IS AN EXAMPLE OF BRUTE FORCE APPROACH 
//IN WHICH  COMPLEXITY IS O(N2)
int main()
{
  int size = 5;
  int arr[5] = {123, 23, 31, 48, 52};
  int max_sum = INT_MIN;

  for (int start = 0; start < size; start++)
  {
    int cur_sum = 0;
    for (int end = start; end < size; end++)
    {
      cur_sum += arr[end];
      max_sum = max(max_sum, cur_sum);
    };
  }
  cout << "max subarray sum : " << max_sum << endl;

return 0; // Moved outside the loops
}

//LEETCODE 50  BINARY EXPONENTIATION
//
    double myPow(double x , int n){
        long binForm = n;

        if(n < 0){
            x=1/x;
            binForm=-binForm;
        }

        double ans =1;

        while(binForm>0){
            if(binForm%2==1){
                ans *=x;
                binForm /=2; 
            }
            return ans;
        }


    }

//leetcode 121 maxprofit from selling stocks [7,1,5,3,6,4]

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int bestBuy = prices[0];

        for (int i = 1; i < prices.size(); i++) {
            // If selling today gives profit, compute it
            if (prices[i] > bestBuy) {
                maxProfit = max(maxProfit, prices[i] - bestBuy);
            }
            // Update best buy price
            bestBuy = min(bestBuy, prices[i]);
        }

        return maxProfit;
    }
};




