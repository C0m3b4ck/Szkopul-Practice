#include <iostream>
#include <vector>
#include <string>

int main() {
    std::string key_input = "abcdabc"; // Example input

    // Initialize letter_positions with 26 elements for a-z
    std::vector<std::vector<long long>> letter_positions(26);

    // First loop: map each character to its position in the alphabet
    for (long long i = 0; i < key_input.length(); i++) {

    }

    // Second loop: process the key (example logic, assuming it's for removing 'd's)
    for (long long i = 0; i < key_input.length(); i++) {
        if (key_input[i] == 'd') {
            key_input[i] = ' '; // Mark 'd' as space
            // Example logic to process other characters
            // Ensure you're using the correct index here
        }
    }

    // Output the modified key
    std::cout << key_input << std::endl;

    return 0;
}
