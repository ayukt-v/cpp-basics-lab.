#include <iostream>
#include <iomanip>

int main()
{

    int roll_number;
    double target_score;

    std::cout << "Enter the Roll Number: ";
    std::cin >> roll_number;

    std::cout << "Enter the Target Score: ";
    std::cin >> target_score;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Student Roll No: " << roll_number << " | Target Score: " << target_score << "%" << '\n';

    return 0;
}
