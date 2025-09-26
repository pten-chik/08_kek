#include <iostream>
// void o_to_0(char* str){
//     while
// }

int main(int argc, char* argv[]) {
    std::cout << "argc: " << argc << std::endl;
    for(int i = 0; i < argc; i++){
        std::cout << "argv[" << i << "]: " << *(argv + i) << std::endl;
    }
    return 0;
}