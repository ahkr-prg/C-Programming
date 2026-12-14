// #include <iostream>

// int main()
// {
// 	int width; 
// 	width = 5; 

// 	std::cout << width; 
// 	width = 7; 

// 	std::cout << width; 

// 	return 0;
// }
// #include <iostream>


// void printHi()
// {
//     std::cout << "Hi" << '\n';

//     return; 
// } 

// int main()
// {
//     printHi();

//     return 0;
// }


// Function parameter
#include <iostream>
void printValues(int x, int y)
{
    std::cout << x << '\n';
    std::cout << y << '\n';
}
int main()
{
    printValues(6, 7); 
    return 0;
}