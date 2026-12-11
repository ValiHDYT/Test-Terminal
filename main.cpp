#include <iostream>

int main(){
    std::cout << "Test Terminal V1.0\n";
    while (true) {
    std::string Directory;
    std::cout << "C:/Vali/Home" << Directory << ":>" ;

    std::string Input;
    std::cin >> Input;
    

    if (Input == "help") {
       std::cout << "  cd | so you can go into Different File Directories\n";
       std::cout << " dir | Shows you available files and Directories\n";
       std::cout << "nano | lets you edit that Files\n";
       std::cout << "sudo | Runs the Commands with Administrative/Super User Permission\n";
       
    }

    if (Input == "cd Desktop") {
        std::cout << "C:/Vali/Home/Desktop:> ";
        Directory = "/Desktop";
        
    }
}
}