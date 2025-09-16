# include <iostream>
# include <vector>

int main(){
    //STL (Standard Template Library)
    // vector - dynamically resizable

    std::vector<int> vec = {1, 2, 3};

    std::cout << vec[0] << "\n";

    // std::vector<int> vec (size, value) --- {value, value, value, .....size....}

    std::vector <int> vec1 (5,0);

    for (int i : vec1){
        std::cout << i << std::endl;
    }

    //

    std::vector <char> vec2 = {'a', 'b', 'c', 'd', 'e'};

    for (char val : vec2){
        std::cout << val << std::endl;
    }

    // Vector Functions
    //size

    std::cout << "size = " << vec2.size() << "\n";

    // push_back
    std::vector <int> vec3;

    std::cout << "size vec3 = " << vec3.size() << "\n";

    vec3.push_back(25);
    vec3.push_back(29);
    vec3.push_back(35);
    vec3.push_back(40);
    std::cout << "size vec3 after push_back = " << vec3.size() << "\n";
    for (int val : vec3){
        std::cout << val << std::endl;

    }

    // pop_back

    vec3.pop_back();
    std::cout << "size vec3 after pop_back = " << vec3.size() << "\n";
    for (int val : vec3){
        std::cout << val << std::endl;

    }

    // front and back

    std::cout << vec3.front() << std::endl;
    std::cout << vec3.back() << std::endl;


    // at()
    std::cout << vec3.at(0) << std::endl;
    std::cout << vec3.at(1) << std::endl;





    return 0;
}