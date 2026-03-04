#include <iostream>

using std::cout;

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    cout << "Оператор: ||\n";
    cout << std::boolalpha
        << true << "\t" << true << "\t" << (true || true) << "\n"
        << false << "\t" << true << "\t" << (false || true) << "\n"
        << true << "\t" << false << "\t" << (true || false) << "\n"
        << false << "\t" << false << "\t" << (false || false) << "\n\n";

    cout << "Оператор: &&\n";
    cout << true << "\t" << true << "\t" << (true && true) << "\n"
        << false << "\t" << true << "\t" << (false && true) << "\n"
        << true << "\t" << false << "\t" << (true && false) << "\n"
        << false << "\t" << false << "\t" << (false && false) << "\n";

}
