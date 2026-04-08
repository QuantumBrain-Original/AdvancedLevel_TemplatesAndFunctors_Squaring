#include <iostream>
#include <vector>

template <typename Type>
Type square(const Type& value)
{
    return value * value;
}

template <typename Type>
std::vector<Type> square(const std::vector<Type>& arr)
{
    std::vector<Type> result;
    result.reserve(arr.size());

    for (const auto& elem : arr)
        result.push_back(square(elem));

    return result;
}

template <typename Type>
void print_result(const Type& value)
{
    std::cout << value << std::endl;
}

template <typename Type>
void print_result(const std::vector<Type>& arr)
{
    for (uint64_t i = 0; i < arr.size(); i++)
    {
        std::cout << arr[i];

        if (i < arr.size() - 1)
            std::cout << ", ";
    }

    std::cout << std::endl;
}

int main()
{
    int digit;

    std::cout << "[IN]: ";
    std::cin >> digit;

    std::cout << "[OUT]: ";
    print_result(square(digit));

    int val;
    std::vector<int> arr;
    std::cout << "[IN]: ";

    while (std::cin >> val)
    {
        arr.push_back(val);

        if (std::cin.peek() == '\n')
            break;
    }

    std::cout << "[OUT]: ";
    print_result(square(arr));
}