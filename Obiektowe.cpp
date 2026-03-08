#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Transaction {
    string type;
    double amount;
    double balance_after;
};

class ATM {
protected:
    string name;
    string pin;
    double balance;
    vector<Transaction> transactions;

public:
    ATM(string name, string pin, double balance)
        : name(name), pin(pin), balance(balance) {
    }

    virtual bool login() = 0;
    virtual void withdraw(double amount) = 0;
    virtual void deposit(double amount) = 0;
    virtual void getBalance() = 0;

    void showTransactionHistory() {
        cout << "Historia transakcji:\n";
        for (const Transaction& transaction : transactions) {
            cout << "Typ: " << transaction.type
                << ", Kwota: " << transaction.amount
                << ", Saldo po transakcji: " << transaction.balance_after << " zl\n";
        }
    }

    string getName() const { return name; }
    string getPin() const { return pin; }
    double getBalanceAmount() const { return balance; }
};

class Bank_A : public ATM {
public:
    Bank_A(string name, string pin, double balance)
        : ATM(name, pin, balance) {
    }

    bool login() override {
        string inputName, inputPin;

        cout << "Podaj login: ";
        cin >> inputName;
        cout << "Podaj pin: ";
        cin >> inputPin;

        if (inputName != name || inputPin != pin) {
            cout << "Niepoprawny login lub pin. Odmowa dostepu!!!\n";
            return false;
        }
        return true;
    }

    void withdraw(double amount) override {
        if (balance >= amount) {
            balance -= amount;
            transactions.push_back({ "Wypłata", amount, balance });
            cout << "Wyplacanie " << amount << " zl zakonczone. Aktualny stan konta: "
                << balance << " zl\n";
        }
        else {
            cout << "Niewystarczajaca ilosc srodkow na koncie.\n";
        }
    }

    void deposit(double amount) override {
        balance += amount;
        transactions.push_back({ "Wpłata", amount, balance });
        cout << "Wplacanie " << amount << " zl zakonczone. Aktualny stan konta: "
            << balance << " zl\n";
    }

    void getBalance() override {
        cout << "Aktualny stan konta: " << balance << " zl\n";
    }
};

class Bank_B : public ATM {
public:
    Bank_B(string name, string pin, double balance)
        : ATM(name, pin, balance) {
    }

    bool login() override {
        string inputName, inputPin;

        cout << "Podaj login: ";
        cin >> inputName;
        cout << "Podaj pin: ";
        cin >> inputPin;

        if (inputName != name || inputPin != pin) {
            cout << "Niepoprawny login lub pin. Odmowa dostepu!!!\n";
            return false;
        }
        return true;
    }

    void withdraw(double amount) override {
        if (balance >= amount) {
            balance -= amount;
            transactions.push_back({ "Wypłata", amount, balance });
            cout << "Wyplacanie " << amount << " zl zakonczone. Aktualny stan konta: "
                << balance << " zl\n";
        }
        else {
            cout << "Niewystarczajaca ilosc srodkow na koncie.\n";
        }
    }

    void deposit(double amount) override {
        balance += amount;
        transactions.push_back({ "Wpłata", amount, balance });
        cout << "Wplacanie " << amount << " zl zakonczone. Aktualny stan konta: "
            << balance << " zl\n";
    }

    void getBalance() override {
        cout << "Aktualny stan konta: " << balance << " zl\n";
    }
};

int main() {
    char wybor;
    bool kontynuuj = true;

    cout << "Witaj w bankomacie!\n";

    while (kontynuuj) {
        cout << "Z ktorego banku chcesz skorzystac: A | B \n";
        cin >> wybor;

        switch (wybor) {
        case 'A':
        case 'a': {
            Bank_A A("admin", "1234", 1700);

            if (!A.login()) break;

            bool operacja = true;
            while (operacja) {
                cout << "\nCo chcesz zrobic?\n"
                    << "1. Sprawdz stan konta\n"
                    << "2. Wplac pieniadze\n"
                    << "3. Wyplac pieniadze\n"
                    << "4. Historia transakcji\n"
                    << "5. Zakoncz\n";

                int wyborOperacji;
                cin >> wyborOperacji;

                switch (wyborOperacji) {
                case 1:
                    A.getBalance();
                    break;
                case 2: {
                    double amount1;
                    cout << "Ile pieniedzy chcesz wplacic: ";
                    cin >> amount1;
                    A.deposit(amount1);
                    break;
                }
                case 3: {
                    double amount2;
                    cout << "Ile pieniedzy chcesz wyplacic: ";
                    cin >> amount2;
                    A.withdraw(amount2);
                    break;
                }
                case 4:
                    A.showTransactionHistory();
                    break;
                case 5:
                    operacja = false;
                    kontynuuj = false;
                    break;
                default:
                    cout << "Niepoprawny wybor operacji.\n";
                    break;
                }
            }
            break;
        }

        case 'B':
        case 'b': {
            Bank_B B("robo", "0000", 2342);

            if (!B.login()) break;

            bool operacja = true;
            while (operacja) {
                cout << "\nCo chcesz zrobic?\n"
                    << "1. Sprawdz stan konta\n"
                    << "2. Wplac pieniadze\n"
                    << "3. Wyplac pieniadze\n"
                    << "4. Historia transakcji\n"
                    << "5. Zakoncz\n";

                int wyborOperacji;
                cin >> wyborOperacji;

                switch (wyborOperacji) {
                case 1:
                    B.getBalance();
                    break;
                case 2: {
                    double amount1;
                    cout << "Ile pieniedzy chcesz wplacic: ";
                    cin >> amount1;
                    B.deposit(amount1);
                    break;
                }
                case 3: {
                    double amount2;
                    cout << "Ile pieniedzy chcesz wyplacic: ";
                    cin >> amount2;
                    B.withdraw(amount2);
                    break;
                }
                case 4:
                    B.showTransactionHistory();
                    break;
                case 5:
                    operacja = false;
                    kontynuuj = false;
                    break;
                default:
                    cout << "Niepoprawny wybor operacji.\n";
                    break;
                }
            }
            break;
        }

        default:
            cout << "BLAD !!! Niepoprawny wybor banku.\n";
            kontynuuj = false;
            break;
        }
    }

    cout << "Dziekujemy za skorzystanie z naszych uslug.\n";
    return 0;
}
