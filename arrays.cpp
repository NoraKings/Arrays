#include <iostream>
using namespace std;
#include <array>

int main () {
    cout << "****** Static Arrays (fixed-size arrays)" << endl;
    //declaring a static array

    int numbers[5] = {1, 2, 3, 4, 5}; //initialize with values
    int numbers_empty[5] = {}; //intialize all elts to 0

    //Accessing & updating elements
    //accessing an index outside the defined size gives undefined behavior (no errors seen during compiling) - syntax error

    cout << "[Static Array] value at index 1 is:  " << numbers[1] << endl; //output the second element
    numbers[4] = 20; //assign 20 to the fifth elt. 
    cout << "[Static Array] value at index 4 is:  " << numbers[4] << endl; //output the fifth element

    //find size of array - without built-in function

    int size = sizeof(numbers) /sizeof(numbers[0]);

    cout << "[Static Array] size of array is: " << size << endl;

    //LOOPING
    //Method 1: using for loop
    cout << "Method 1: using for loops:  "<< endl;
    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << "  ";
    }

    cout <<endl;

    //Method 2: using range-based for loops 
    cout <<"Method 2: using range-baded for loops:  " << endl;

    for (int val : numbers) {
        cout << val << "  ";
    }

    cout << endl;

    // Method 3: using pointers
    cout << "Method 3: using pointers:  " << endl;

    for (int* ptr = numbers; ptr < numbers + 5; ++ptr) {
        cout << *ptr << " ";

    }

    cout << endl;

    //*************************std::array********************* */

    cout << "********----------std::array (library) ---------*******" << endl;

    //declaring an array: determine size & type
    array<int, 5> arr = {1,2,3,4,5}; 
    array<int, 5> arr_empty; //initialize all elts to 0

    //accessing & updating elements:
    cout << "[std::array] Value at index 0: " << arr[0] << endl; 

    arr[3] = 10; //modify an elt. no safety for outbounds index. throws no error. 

    //using at() with bounds checking
    cout << "[std::array] value at index 0: " <<arr.at(0) << endl; //output: 1

    //size of array
    cout << "[std::array] size of array is:  " <<arr.size() << endl; //output 5

    //LOOPING 
    //Method 1: using for loop with index 
    cout << "Method 1: Using for loops with index: " << endl;

    for(size_t i = 0; i < arr.size(); i++) {
        cout << arr[i] << "  ";
    }

    cout << endl;

    //Method 2: Using range-based for loops: 

    cout << "Method 2: Using ranged-based for loops:  " << endl;
    for(int val : arr) {
        cout << val << " ";
    }

    cout << endl;

    //Method 3: using pointers
    cout << "Method 3: Using pointers:  " << endl;
    for(int* ptr = arr.data(); ptr < arr.data() + arr.size(); ++ptr){
        std::cout<< *ptr << "  ";
    }

    cout << endl;

    return 0;
}