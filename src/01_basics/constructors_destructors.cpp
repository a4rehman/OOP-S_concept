#include <iostream>
#include <string>

class Book {
public:
    Book(std::string title, std::string author)
        : title_(std::move(title)), author_(std::move(author)) {
        std::cout << "Creating book: " << title_ << " by " << author_ << std::endl;
    }

    ~Book() {
        std::cout << "Destroying book: " << title_ << std::endl;
    }

    void show() const {
        std::cout << "Title: " << title_ << ", Author: " << author_ << std::endl;
    }

private:
    std::string title_;
    std::string author_;
};

int main() {
    std::cout << "=== Constructors and Destructors Example ===\n";
    {
        Book book("C++ Basics", "Deepa");
        book.show();
    }
    std::cout << "Book object has left scope." << std::endl;
    return 0;
}
