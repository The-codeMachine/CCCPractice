#include <iostream>

#include <vector>
#include <string>

std::string longestCommonPrefix(std::vector<std::string> &strs) {
    if (strs.size() == 0)
        return "";

    std::string prefix = strs[0];
    
    for (int i = 1; i < strs.size(); i++)
        while (strs[i].find(prefix) != 0) {
            prefix = prefix.substr(0, prefix.length() - 1);
            
            if (prefix.empty())
                return "";
        }

    return prefix;
}

int main() {
    std::vector<std::string> test1 = {"flower", "flow", "flight"};
    std::vector<std::string> test2 = {"dog", "car", "racecar"};

    std::cout << longestCommonPrefix(test1) << "\n";
    std::cout << longestCommonPrefix(test2) << "\n";

    return 0;
}