#include <string>
#include "../include/swapab.h"

std::string swapab(const std::string& input) {
    std::string r;
    r.reserve(input.size());

    for (char ch : input) {
        if (ch == 'a') r.push_back('b');
        else if (ch == 'b') r.push_back('a');
        else r.push_back(ch);
    }

    return r;
}
