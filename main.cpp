#include <cstddef>
#include <iostream>
#include <string>
using namespace std;

string reverse_str (string str);

auto main() -> int {
    string text {"Hello World!"};
    string reverse_text {reverse_str(text)};

    cout << "text: " << text << endl;
    cout << "reversed text: " << reverse_text << endl;
}

string reverse_str (string str) {
    size_t str_size {size(str)};
    string result {str};
    for (size_t i {0};i<str_size;i++) {
        for (size_t j {str_size};j>0;j--) {
            result[i] = str[j];
        }
    }
    return result;
}
