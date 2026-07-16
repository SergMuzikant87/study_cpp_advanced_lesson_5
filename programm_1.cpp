#include <iostream>
#include <vector>

template<typename T>
T pow_2(T input)
{
    return input * input;
}

template<typename T>
std::vector<T> pow_2(std::vector<T> vector)
{
    for(T & n : vector)
    {
        n *= n;
    }
    return vector;
}

int main(int argc, char * argv[])
{
    int value = 4;
    std::vector<int> vector {-1, 4, 16};

    auto result_value = pow_2<int>(value);
    auto result_vector = pow_2(vector);

    std::cout << "[IN]: " << " " << value << std::endl;
    std::cout << "[OUT]: " << " " << result_value << std::endl;
    std::cout << "[IN]: ";
    for(auto & elem : vector)
    {
        std::cout << elem << " ";
    }
    std::cout << std::endl;
    std::cout << "[OUT]: ";
    for(auto & elem : result_vector)
    {
        std::cout << elem << " ";
    }
    std::cout << std::endl;
    return 0;
}
