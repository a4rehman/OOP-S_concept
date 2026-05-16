/* 
 * REAL-WORLD SCENARIO: The Universal Printer
 * -----------------------------------------
 * Abstraction is about hiding complexity. When you want to 'print' a report, 
 * you don't care IF it's printing to a console, a file, or a real paper printer.
 * The 'Printer' interface hides those details. You just call 'print()'.
 */

#include <iostream>
#include <string>

class Printer {
public:
    virtual ~Printer() = default;
    virtual void print(const std::string& text) const = 0;
};

class ConsolePrinter : public Printer {
public:
    void print(const std::string& text) const override {
        std::cout << "ConsolePrinter: " << text << std::endl;
    }
};

class Report {
public:
    Report(std::string title, std::string body)
        : title_(std::move(title)), body_(std::move(body)) {}

    void output(const Printer& printer) const {
        printer.print(title_);
        printer.print(body_);
    }

private:
    std::string title_;
    std::string body_;
};

int main() {
    std::cout << "=== Abstraction Example ===\n";
    Report report("Monthly Report", "Sales increased by 10%.");
    ConsolePrinter printer;
    report.output(printer);
    return 0;
}
