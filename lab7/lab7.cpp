#include <iostream>
#include <stack>
#include <string>
#include <locale>

using namespace std;

// Структура Студент
struct Student {
    string surname;
    int id;
    double rating;
};

// Виведення студента
void printStudent(const Student& s) {
    cout << "Прізвище: " << s.surname
        << ", ID: " << s.id
        << ", Рейтинг: " << s.rating << endl;
}

// Пошук студента у стеку
bool findStudent(stack<Student> st, const string& key) {
    while (!st.empty()) {
        if (st.top().surname == key) {
            printStudent(st.top());
            return true;
        }
        st.pop();
    }
    return false;
}

// Очищення стеку до заданого прізвища
void clearToSurname(stack<Student>& st, const string& key) {
    while (!st.empty() && st.top().surname != key) {
        st.pop();
    }
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    stack<Student> students;
    students.push({ "Іваненко", 101, 88.5 });
    students.push({ "Петренко", 102, 91.0 });
    students.push({ "Шевченко", 103, 79.3 });
    students.push({ "Коваль", 104, 85.0 });
    cout << "Пошук студента (Петренко):" << endl;
    if (!findStudent(students, "Петренко")) {
        cout << "Студента не знайдено" << endl;
    }
    cout << "\nОчищення стеку до прізвища Шевченко\n";
    clearToSurname(students, "Шевченко");
    cout << "\nВміст стеку після очищення:\n";
    while (!students.empty()) {
        printStudent(students.top());
        students.pop();
    }
    return 0;
}
