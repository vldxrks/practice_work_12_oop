#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

// Прототипи функцій
void task4();
void task5();
void task6();
void task7();
void task8();
void task9();
void task10();
void task11();
void task12();
void task14();

int main() {
    srand(time(0));
    
    int choice;
    do {
        system("cls");  // на Linux/Mac можна замінити на system("clear");
        
        cout << "=== ПРАКТИЧНА РОБОТА 12: ПОКАЗЧИКИ ===\n\n";
        cout << "1.  Задача 4  - Динамічний масив + подвоєння\n";
        cout << "2.  Задача 5  - Робота з 5-м елементом\n";
        cout << "3.  Задача 6  - Підрахунок додатних без індексації\n";
        cout << "4.  Задача 7  - Структура Працівники\n";
        cout << "5.  Задача 8  - Обмін min та останнього\n";
        cout << "6.  Задача 9  - Масив тільки з негативних\n";
        cout << "7.  Задача 10 - Зростаюча послідовність\n";
        cout << "8.  Задача 11 - Масив покажчиків (парні -> 0)\n";
        cout << "9.  Задача 12 - Покажчики на покажчики\n";
        cout << "10. Задача 14 - Двовимірний динамічний масив\n";
        cout << "0.  Вихід\n\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
            case 1: task4(); break;
            case 2: task5(); break;
            case 3: task6(); break;
            case 4: task7(); break;
            case 5: task8(); break;
            case 6: task9(); break;
            case 7: task10(); break;
            case 8: task11(); break;
            case 9: task12(); break;
            case 10: task14(); break;
            case 0: cout << "\nДо побачення!\n"; break;
            default: cout << "Невірний вибір!\n";
        }
        
        if (choice != 0) {
            cout << "\nНатисніть Enter для продовження...";
            cin.ignore();
            cin.get();
        }
    } while (choice != 0);

    return 0;
}

// =================== РЕАЛІЗАЦІЇ ЗАДАЧ ===================

void task4() {
    cout << "\n=== Задача 4 ===\n";
    int SIZE = 5;
    int* pArr = new int[SIZE];
    int B[5];

    cout << "Введіть 5 елементів:\n";
    for (int i = 0; i < SIZE; i++) {
        cin >> pArr[i];
    }

    cout << "Подвоєні значення: ";
    for (int i = 0; i < SIZE; i++) {
        B[i] = pArr[i] * 2;
        cout << B[i] << " ";
    }
    cout << endl;
    delete[] pArr;
}

void task5() {
    cout << "\n=== Задача 5 ===\n";
    int SIZE = 10;
    int* pArr = new int[SIZE];
    int q;

    cout << "Початковий масив:\n";
    for (int i = 0; i < SIZE; i++) {
        pArr[i] = rand() % 50 - 20;
        cout << pArr[i] << " ";
    }
    cout << endl;

    q = pArr[4];
    cout << "q = " << q << endl;
    pArr[4] = 1000;
    cout << "5-й елемент змінено на 1000\n";

    cout << "Масив після змін:\n";
    for (int i = 0; i < SIZE; i++) cout << *(pArr + i) << " ";
    cout << endl;

    delete[] pArr;
}

void task6() {
    cout << "\n=== Задача 6 ===\n";
    int SIZE = 10, count = 0;
    int* pArr = new int[SIZE];
    int* start = pArr;

    cout << "Масив:\n";
    for (int i = 0; i < SIZE; i++) {
        *pArr = rand() % 100 - 50;
        cout << *pArr << " ";
        pArr++;
    }
    pArr = start;
    for (int i = 0; i < SIZE; i++) {
        if (*pArr > 0) count++;
        pArr++;
    }
    cout << "\nКількість додатних елементів: " << count << endl;
    delete[] start;
}

void task7() {
    cout << "\n=== Задача 7 ===\n";
    struct Employee { int id; int salary; };
    int SIZE = 5;
    Employee* emp = new Employee[SIZE];

    for (int i = 0; i < SIZE; i++) {
        emp[i].id = i + 1;
        emp[i].salary = rand() % 20000 + 10000;
        cout << "ID: " << emp[i].id << ", ЗП: " << emp[i].salary << endl;
    }

    Employee* maxEmp = emp;
    for (int i = 1; i < SIZE; i++) {
        if (emp[i].salary > maxEmp->salary)
            maxEmp = &emp[i];
    }
    cout << "\nМаксимальна зарплата у ID=" << maxEmp->id 
         << " (" << maxEmp->salary << " грн)\n";
    delete[] emp;
}

void task8() {
    cout << "\n=== Задача 8 ===\n";
    int SIZE = 6;
    int* arr = new int[SIZE];
    cout << "Початковий масив:\n";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 30 - 15;
        cout << arr[i] << " ";
    }

    int* pMin = arr;
    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < *pMin) pMin = arr + i;
    }

    int temp = *pMin;
    *pMin = arr[SIZE-1];
    arr[SIZE-1] = temp;

    cout << "\n\nПісля обміну (мін <-> останній):\n";
    for (int i = 0; i < SIZE; i++) cout << arr[i] << " ";
    cout << endl;
    delete[] arr;
}

void task9() {
    cout << "\n=== Задача 9 ===\n";
    int SIZE = 10;
    int* A = new int[SIZE];
    cout << "Масив A:\n";
    for (int i = 0; i < SIZE; i++) {
        A[i] = rand() % 20 - 10;
        cout << A[i] << " ";
    }

    int neg = 0;
    for (int i = 0; i < SIZE; i++) if (A[i] < 0) neg++;

    int* B = new int[neg];
    int j = 0;
    for (int i = 0; i < SIZE; i++) {
        if (A[i] < 0) B[j++] = A[i];
    }

    cout << "\n\nМасив B (тільки негативні):\n";
    for (int i = 0; i < neg; i++) cout << B[i] << " ";
    cout << endl;

    delete[] A;
    delete[] B;
}

void task10() {
    cout << "\n=== Задача 10 ===\n";
    int A[] = {5, 8, 10, 11, 13, 18};
    int SIZE = 6;
    bool isInc = true;

    for (int i = 0; i < SIZE - 1; i++) {
        if (A[i] >= A[i + 1]) {
            isInc = false;
            break;
        }
    }
    cout << (isInc ? "Масив є зростаючою послідовністю\n" 
                  : "Масив НЕ є зростаючою послідовністю\n");
}

void task11() {
    cout << "\n=== Задача 11 ===\n";
    const int SIZE = 8;
    int A[SIZE];
    cout << "Початковий масив: ";
    for (int i = 0; i < SIZE; i++) {
        A[i] = rand() % 20;
        cout << A[i] << " ";
    }

    int* p[SIZE];
    for (int i = 0; i < SIZE; i++) p[i] = &A[i];

    cout << "\nПісля заміни парних на 0: ";
    for (int i = 0; i < SIZE; i++) {
        if (*p[i] % 2 == 0) *p[i] = 0;
        cout << *p[i] << " ";
    }
    cout << endl;
}

void task12() {
    cout << "\n=== Задача 12 ===\n";
    int A[5] = {10, 20, 30, 40, 50};
    int* p[5] = {A, A+1, A+2, A+3, A+4};
    int** pp = p;

    cout << "**pp     = " << **pp << endl;
    cout << "*++pp   = " << *++pp << endl;
    cout << "**pp    = " << **pp << endl;
}

void task14() {
    cout << "\n=== Задача 14 ===\n";
    int N = 4;
    int** A = new int*[N];
    for (int i = 0; i < N; i++) A[i] = new int[N];

    cout << "Двовимірний масив:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = rand() % 30 - 15;
            cout << setw(5) << A[i][j];
        }
        cout << endl;
    }

    // Звільнення пам'яті
    for (int i = 0; i < N; i++) delete[] A[i];
    delete[] A;
}