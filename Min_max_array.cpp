# include  <iostream>

int main(){

    int nums[] = {5, 15, 22, -15, 1, 24};
    int size = 6;

    int smallest = INT_MAX;

    for (int i = 0; i < size; i++){
        /*if (nums[i] < smallest){

            smallest = nums[i];

        }*/
       smallest = std::min(nums[i], smallest);
    }

    int largest = INT_MIN;

    for (int i = 0; i < size; i++){
        /*if (nums[i] > largest){

            largest = nums[i];

        }*/
       largest = std::max(nums[i], largest);
    }
    
    std::cout << smallest << "\n";
    std::cout << largest << "\n";


    return 0;
}