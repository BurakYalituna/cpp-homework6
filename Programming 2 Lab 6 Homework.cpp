//#include <iostream>
//using namespace std;
//
//void findMinMax(int arr[], int size, int& min, int& max) {
//    min = arr[0];
//    max = arr[0];
//    for (int i = 1; i < size; i++) {
//        if (arr[i] < min)
//            min = arr[i];
//        if (arr[i] > max)
//            max = arr[i];
//    }
//}
//
//int main() {
//    int numbers[] = { 10, 9, 5, 8, 1, 12 };
//    int size = sizeof(numbers) / sizeof(numbers[0]);
//    int min, max;
//
//    findMinMax(numbers, size, min, max);
//
//    cout << "Min: " << min << endl;
//    cout << "Max: " << max << endl;
//
//    return 0;
//}



//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//class Student {
//private:
//    string name;
//    int id;
//    string address;
//    string favourite_color;
//
//public:
//    Student(string _name, int _id, string _address, string _favourite_color) {
//        name = _name;
//        id = _id;
//        address = _address;
//        favourite_color = _favourite_color;
//    }
//
//    void saveToFile() {
//        ofstream file("students.log", ios::app);
//        if (file.is_open()) {
//            file << "Name: " << name << ", ID: " << id<< ", Address: " << address<< ", Favourite Color: " << favourite_color << endl;
//            file.close();
//        }
//    }
//};
//
//int main() {
//    Student s1("Burak", 101, "Ankara", "Blue");
//    Student s2("Cem", 102, "Istanbul", "Red");
//
//    s1.saveToFile();
//    s2.saveToFile();
//
//    cout << "Student data saved to file " << endl;
//
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//void printInfo(string name, int age) {
//    cout << "Name: " << name << ", Age: " << age << endl;
//}
//
//void printInfo(string course, string code) {
//    cout << "Course: " << course << ", Code: " << code << endl;
//}
//
//int main() {
//    printInfo("Burak", 21);
//    printInfo("Mathematics", "M101");
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//class Car {
//public:
//    string brand;
//    int year;
//};
//
//int main() {
//    Car cars[3] = {
//        {"BMW", 2018},
//        {"Mercedes", 2010},
//        {"Tesla", 2025}
//    };
//
//    for (int i = 0; i < 3; i++) {
//        cout << "Brand: " << cars[i].brand << ", Year: " << cars[i].year << endl;
//    }
//
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//int sumArray(int arr[], int size) {
//    int sum = 0;
//    for (int i = 0; i < size; i++) {
//        sum += arr[i];
//    }
//    return sum;
//}
//
//int main() {
//    int numbers[] = { 2, 4, 10, 12, 13 };
//    int size = sizeof(numbers) / sizeof(numbers[0]);
//    cout << sumArray(numbers, size) << endl;
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//void swap(int* ptrA, int* ptrB) {
//    int temp = *ptrA;
//    *ptrA = *ptrB;
//    *ptrB = temp;
//}
//
//int main() {
//    int a = 10, b = 20;
//    cout << "Before swap: a = " << a << ", b = " << b << endl;
//    swap(&a, &b);
//    cout << "After swap: a = " << a << ", b = " << b << endl;
//    return 0;
//}



//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//int main() {
//    ifstream file("students.log");
//    string line;
//    int count = 0;
//    while (getline(file, line)) {
//        count++;
//    }
//    cout << "Total lines: " << count << endl;
//    file.close();
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//class Circle {
//private:
//    double radius;
//public:
//    Circle(double _radius) {
//        radius = _radius;
//    }
//    double getRadius() {
//        return radius;
//    }
//};
//
//void printCircleInfo(Circle c) {
//    double r = c.getRadius();
//    double area = 3.14 * r * r;
//    cout << "Radius: " << r << ", Area: " << area << endl;
//}
//
//int main() {
//    Circle c1(5.0);
//    printCircleInfo(c1);
//    return 0;
//}


//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//class Car {
//private:
//    string brand;
//    int year;
//public:
//    Car() {}
//    Car(string _brand, int _year) {
//        brand = _brand;
//        year = _year;
//    }
//    void display() {
//        cout << "Brand: " << brand << ", Year: " << year << endl;
//    }
//};
//
//int main() {
//    ifstream file("data.txt");
//    Car cars[100];
//    string brand;
//    int year;
//    int i = 0;
//    while (file >> brand >> year) {
//        cars[i] = Car(brand, year);
//        i++;
//    }
//    for (int j = 0; j < i; j++) {
//        cars[j].display();
//    }
//    file.close();
//    return 0;
//}
