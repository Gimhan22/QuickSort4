#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

// Структура студента
struct Student {
    char name[30];
};

// Функция сравнения для qsort
int compare(const void* a, const void* b) {
    return strcmp(((Student*)a)->name, ((Student*)b)->name);
}

int main() {
    Student group[] = {
        {"Anna"}, {"Michael"}, {"John"}, {"Zoe"}, {"Brian"}
    };

    int n = sizeof(group) / sizeof(group[0]);

    // Сортировка стандартной функцией qsort
    qsort(group, n, sizeof(Student), compare);

    cout << "Students sorted alphabetically:" << endl;
    for (int i = 0; i < n; i++)
        cout << group[i].name << endl;

    return 0;
}
