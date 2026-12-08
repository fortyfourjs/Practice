#include <iostream>
#include <unordered_map>
#include <vector>
#include <fstream>
#include <algorithm>

using namespace std;

int main(){
unordered_map<int, int> counts;
int num;
ifstream file("nums.txt");
while(file >> num){
    counts[num]++;
}

std::vector<std::pair<int, int>> sortate(counts.begin(), counts.end());
std::sort(sortate.begin(), sortate.end(), [](const auto& a, const auto& b){
    return a.second > b.second;
});
int size = sortate.size();
long long int least = 1LL * sortate[size - 1].first * sortate[size - 2].first * sortate[size - 3].first;
long long int result = 1LL * sortate[0].first * sortate[1].first * sortate[2].first;
std::cout << result << '\n';
std::cout << least << '\n';
} 