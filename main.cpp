#include <iostream>
void o_to_0(char* str){
    while(*str != '\0'){
        if(*str == 'o'){
            *str = '0';
        }
        str++;
    }
}

int main(int argc, char* argv[]) {
    std::cout << "argc: " << argc << std::endl;
    for(int i = 0; i < argc; i++){
        std::cout << "argv[" << i << "]: " << *(argv + i) << std::endl;
        o_to_0(argv[i]);
        std::cout << "argv[" << i << "] after o_to_0: " << argv[i] << std::endl;
    }
    return 0;
}