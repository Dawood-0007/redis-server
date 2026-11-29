#include <iostream>

int main(int argc, char* argv[]) {
    int default_port = 6379;
    if(argc >= 2) default_port=std::stoi(argv[1]);

    return 0;
}