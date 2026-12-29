#include "../include/RedisServer.h"
#include <iostream>
#include <thread>
#include <chrono>


int main(int argc, char* argv[]) {
    int default_port = 6379;
    if(argc >= 2) default_port=std::stoi(argv[1]);

    RedisServer port(default_port);

    std::thread persistanceThread([](){
        while (true) {
            std::this_thread::sleep_for(std::chrono::seconds(300));
            // dump the db
        }
    });

    persistanceThread.detach();
    return 0;
}