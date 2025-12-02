#include <iostream>
#include <cmath>
#include <string>
using namespace std;

class Vector3D {
private:
    double x, y, z;

public:
    //1. Конструктор за замовчуванням
    Vector3D() {
        x = y = z = 0.0;
        cout << "Конструктор за замовчуванням викликано" << endl;
    }

    //2. Конструктор з параметрами
    Vector3D(double x_val, double y_val, double z_val) {
        x = x_val;
        y = y_val;
        z = z_val;
        cout << "Конструктор з параметрами викликано" << endl;
    }

    // 3. Конструктор копіювання 
    Vector3D(const Vector3D& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        cout << "Конструктор копiювання викликано" << endl;
    }

    // Деструктор 
    ~Vector3D() {
        cout << "Деструктор викликано" << endl;
    }

    // Ініціалізація 
    void Init(double x_val, double y_val, double z_val) {
        x = x_val;
        y = y_val;
        z = z_val;
    }

    // Введення 
    void Read() {
        cout << "Введiть x, y, z через пробiл: ";
        cin >> x >> y >> z;
    }

    // Виведення
    void Display() const {
        cout << "Vector(" << x << ", " << y << ", " << z << ")" << endl;
    }

    // --- toString ---
    string toString() const {
        return "Vector(" + to_string(x) + ", " + to_string(y) + ", " + to_string(z) + ")";
    }

    // Операції 
    Vector3D Add(const Vector3D& v) const {
        return Vector3D(x + v.x, y + v.y, z + v.z);
    }

    Vector3D Sub(const Vector3D& v) const {
        return Vector3D(x - v.x, y - v.y, z - v.z);
    }

    Vector3D Mul(double scalar) const {
        return Vector3D(x * scalar, y * scalar, z * scalar);
    }

    double Dot(const Vector3D& v) const {
        return x * v.x + y * v.y + z * v.z;
    }

    double Length() const {
        return sqrt(x * x + y * y + z * z);
    }

    bool operator==(const Vector3D& v) const {
        return x == v.x && y == v.y && z == v.z;
    }

    bool LongerThan(const Vector3D& v) const {
        return Length() > v.Length();
    }

    bool ShorterThan(const Vector3D& v) const {
        return Length() < v.Length();
    }
};



int main() {
    setlocale(LC_ALL, "ukr");
    cout << "\nСтворюємо v1 (введення користувача):\n";
    Vector3D v1;
    v1.Read();

    cout << "\nСтворюємо v2 (введення користувача):\n";
    Vector3D v2;
    v2.Read();

    cout << "\nСтворюємо v3 (введення користувача):\n";
    Vector3D v3;
    v3.Read();

    cout << "\n=== Введенi вектори ===\n";
    cout << "v1 = "; v1.Display();
    cout << "v2 = "; v2.Display();
    cout << "v3 = "; v3.Display();

    cout << "\n=== Операцiї з v1 та v2 ===\n";
    cout << "v1 + v2 = " << v1.Add(v2).toString() << endl;
    cout << "v1 - v2 = " << v1.Sub(v2).toString() << endl;
    cout << "Скалярний добуток = " << v1.Dot(v2) << endl;

    double scalar;
    cout << "\nВведiть скаляр: ";
    cin >> scalar;

    cout << "v3 * " << scalar << " = " << v3.Mul(scalar).toString() << endl;

    cout << "\nДовжини\n";
    cout << "Довжина v1 = " << v1.Length() << endl;
    cout << "Довжина v2 = " << v2.Length() << endl;
    cout << "Довжина v3 = " << v3.Length() << endl;

    return 0;
}
