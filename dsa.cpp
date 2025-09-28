#include <iostream>
using namespace std;
#include <climits>

int main(){
  int marks[]={34,45,67,-24,57};

  int size=5;

  int smallest =INT_MAX; // smallest number should be initialized with the maximum value

  for(int i=0 ; i<size ; i ++){
    if(marks [i] < smallest){
      smallest = marks[i];
    }
  }
  cout << "Smallest number is" << smallest << endl;

  return 0;
}