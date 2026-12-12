#include <iostream>

#include <vector>
#include <string>

std::string longestCommonPrefix(std::vector<std::string>& strs) {
    const std::string& str = strs[0]; // guarnteed first element
    
    const size_t strLength = str.length();
    const size_t strsLength = strs.size();

    std::string prefix = "";
    bool stop = false;

    for (size_t i = 1; i <= strLength; ++i) {
        const std::string currPrefix = str.substr(0, i);

        // skips the first element
        for (size_t j = 1; j < strsLength; ++j) {
            const std::string& currStr = strs[j];

            if (currPrefix.length() > currStr.length() || currPrefix != currStr.substr(0, i)) {
                stop = true;
                break;
            }
        }

        if (stop == true) {
            break;
        }

        prefix = currPrefix;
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