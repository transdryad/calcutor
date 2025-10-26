#include <iostream>
#include <string>
#include <stack>
#include <stringstream>
#include <vector>
#include <regex>

int main(int argc, char *argv[]) {
    std::cout << "Hello from Calcutor!" << std::endl;

    std::string input;
    std::string output;
    std::stack stacked;
    std::vector<std::string> inputs;
    std::vector<std::string> outputs;

    std::basic_regex num("[0-9]+");
    std::basic_regex op("\\+|-|\\*|/")

    while (1) {
        std::cout << " > "; //prompt

        input = ""; //reset
        output = "";
        while (!stacked.empty()) { stacked.pop(); }

        std::getline(std::cin, input);
        std::stringstream ss(input);

        while (getline(ss, input, ' ')) { inputs.push_back(input); }

        for (std::string s : inputs) { //parse into RPN
            if (std::regex_match(s, num)) { //number
                outputs.push_back(s);
            } else if (std::regex_match(s, op)) { //operator
                while ()
            }
        }

    } 
    return 0;
}
