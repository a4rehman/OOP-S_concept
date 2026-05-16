/* 
 * REAL-WORLD SCENARIO: The Bank Account (ATM)
 * ------------------------------------------
 * Encapsulation is like a Bank Account. You cannot touch the 'balance' directly.
 * You must go through the 'deposit' or 'withdraw' methods. These methods act as 
 * "guards" that check if your request is valid (e.g., you can't withdraw more than you have).
 */

#include <iostream>
#include <string>

class BankAccount {
public:
    BankAccount(const std::string& owner, double balance)
        : owner_(owner), balance_(balance) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance_ += amount;
            std::cout << owner_ << " deposited " << amount << ".\n";
        }
    }

    bool withdraw(double amount) {
        if (amount > 0 && amount <= balance_) {
            balance_ -= amount;
            std::cout << owner_ << " withdrew " << amount << ".\n";
            return true;
        }
        std::cout << "Withdrawal failed for " << owner_ << ".\n";
        return false;
    }

    double getBalance() const {
        return balance_;
    }

private:
    std::string owner_;
    double balance_;
};

int main() {
    std::cout << "=== Encapsulation Example ===\n";
    BankAccount account("Aarti", 500.0);
    account.deposit(250.0);
    account.withdraw(100.0);
    std::cout << "Final balance: " << account.getBalance() << "\n";
    return 0;
}
