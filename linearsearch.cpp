#include <vector>
#include <iostream>

int main() {
    std::vector<int> nums = {1, 2, 3};

    nums.push_back(4);
    nums.push_back(10);
    nums.push_back(11);
    nums.pop_back();

    std::cout << "Size: " << nums.size() << std::endl;

    for (int n : nums) {
        std::cout << n << " ";
    }
}
