#include <iostream>
#include <stack>
#include <map>
#include <string>
#include <vector>
using namespace std;

bool qavslarniTekshir(string matn) {
    stack<char> stek;
    map<char, char> juftlar = {
        {')', '('},
        {']', '['},
        {'}', '{'}
    };
    
    for (char belgi : matn) {
        if (belgi == '(' || belgi == '[' || belgi == '{') {
            stek.push(belgi);
        }
        else if (belgi == ')' || belgi == ']' || belgi == '}') {
            if (stek.empty() || stek.top() != juftlar[belgi]) {
                return false;
            }
            stek.pop();
        }
    }
    
    return stek.empty();
}

int main() {
    vector<string> testMisollar = {
        "([we]}",
        "()",
        "()[]{}",
        "(]",
        "([)]",
        "{[]}",
        "((()))",
        "(()",
        "hello(world)",
        "{a[b(c)d]e}",
        ""
    };
    
    cout << string(50, '=') << endl;
    cout << "QAVSLARNI TEKSHIRISH DASTURI" << endl;
    cout << string(50, '=') << endl;
    cout << endl;
    
    for (string matn : testMisollar) {
        bool natija = qavslarniTekshir(matn);
        string holat = natija ? "✓ To'g'ri" : "✗ Noto'g'ri";
        cout << matn;
        cout << string(20 - matn.length(), ' ');
        cout << " → " << holat << endl;
    }
    
    cout << endl;
    cout << string(50, '=') << endl;
    cout << "\nO'zingizning matnni kiriting:" << endl;
    cout << "Matn: ";
    
    string foydalanuvchiMatni;
    getline(cin, foydalanuvchiMatni);
    bool natija = qavslarniTekshir(foydalanuvchiMatni);
    
    if (natija) {
        cout << "✓ Qavslar to'g'ri ochilgan va yopilgan!" << endl;
    } else {
        cout << "✗ Qavslar noto'g'ri!" << endl;
    }
    
    return 0;
}
