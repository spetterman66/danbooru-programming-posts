#include <iostream> 
#include <thread>
#include <chrono>

int main() {
    int count = 0;
    while (true) {
        count++;
        std::cout <<"This is loop number"<< count << "..." << std::endl;

std::this_thread::sleep_for(std::chrono::seconds(1)); // Pause for 1 second
    }
    return 0;
}
