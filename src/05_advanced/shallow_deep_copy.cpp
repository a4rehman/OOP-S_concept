#include <iostream>
#include <cstring>

class Shallow {
public:
    Shallow(const char* text) {
        data_ = const_cast<char*>(text);
    }

    void print() const {
        std::cout << "Shallow data: " << data_ << std::endl;
    }

    char* data_;
};

class Deep {
public:
    Deep(const char* text) {
        if (text) {
            length_ = std::strlen(text) + 1;
            data_ = new char[length_];
            std::strcpy(data_, text);
        } else {
            data_ = nullptr;
            length_ = 0;
        }
    }

    Deep(const Deep& other) {
        length_ = other.length_;
        if (other.data_) {
            data_ = new char[length_];
            std::strcpy(data_, other.data_);
        } else {
            data_ = nullptr;
        }
    }

    Deep& operator=(const Deep& other) {
        if (this == &other) {
            return *this;
        }
        delete[] data_;
        length_ = other.length_;
        if (other.data_) {
            data_ = new char[length_];
            std::strcpy(data_, other.data_);
        } else {
            data_ = nullptr;
        }
        return *this;
    }

    ~Deep() {
        delete[] data_;
    }

    void print() const {
        std::cout << "Deep data: " << (data_ ? data_ : "null") << std::endl;
    }

private:
    char* data_;
    size_t length_;
};

int main() {
    std::cout << "=== Shallow vs Deep Copy Example ===\n";

    const char* text = "Hello OOP";
    Shallow original{text};
    Shallow copy = original;
    copy.data_[0] = 'J';
    std::cout << "Original after shallow copy modification: " << original.data_ << std::endl;

    Deep originalDeep{text};
    Deep copyDeep = originalDeep;
    copyDeep.print();
    originalDeep.print();

    std::cout << "Modifying shallow copy shows shared data, while deep copy maintains its own copy." << std::endl;
    return 0;
}
