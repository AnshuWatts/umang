// //to run -> Ctrl+Shift+B
// #include<iostream>
// #include <string>
// #include <sstream> // Required for stringstream
// using namespace std;

// int main()
// {
//     freopen("input.txt","r",stdin);
//     freopen("output.txt","w",stdout);

//     std::string line;  //Primary Data Types for Mixed Input
//     int number;
//     std::string text_part;

//     // 1. Read the entire line of input into a string
//     std::cout << "Enter a number and some text (e.g., 42 kg): ";
//     std::getline(std::cin, line);

//     // 2. Use a stringstream to parse the data from the string
//     std::stringstream ss(line);
//     ss >> number >> text_part;

//     // 3. Use the extracted variables
//     std::cout << "\nNumber entered: " << number << std::endl;
//     std::cout << "Text entered: " << text_part << std::endl;

//     return 0;
// }