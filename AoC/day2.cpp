#include <iostream>
#include <unordered_map>
#include <fstream>
#include <string>

int main(){
    std::unordered_map<int, char> map = {{0, 'r'}, {1, 'o'}, {2, 'y'}, {3, 'g'}, {4, 'b'}, {5, 'v'}};
    std::ifstream file("day2.txt");
    std::string robot_program;
    while(getline(file, robot_program)){
        std::cout << robot_program << '\n';
    } 
    file.clear();
    int current_pos = 0;
    int total_distance = 0;
    int steps = 0;
    for(char c : robot_program){
       
    }
}