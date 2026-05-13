#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

int main(){

    std::unordered_map<std::string, int> frequency_map;

    frequency_map["apple"] = 3;
    frequency_map["banana"] = 5;
    frequency_map["orange"] = 2;

    frequency_map["banana"] += 1; // Increment the frequency of banana by 1
    frequency_map["grape"] = 4; // Add a new fruit "grape" with frequency 4
    frequency_map.erase("orange"); // Remove the entry for "orange" from the map    
    frequency_map["apple"] -= 1; // Set the frequency of "apple" to 2 

    for(const auto& pair : frequency_map){
        std::cout << pair.first << ": " << pair.second << std::endl;
        // This loop iterates through each key-value pair in the unordered_map and prints the fruit name (key) and its frequency (value).
        // The output will be in no particular order due to the nature of unordered_map, which does not maintain any specific order of elements.
    }
    return 0;
}