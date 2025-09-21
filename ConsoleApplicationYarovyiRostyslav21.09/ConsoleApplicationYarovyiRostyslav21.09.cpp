//#include <iostream>
//using namespace std;
//
//// Завдання 1
//
//int main()
//{
//    int m, n;
//    cout << "Enter number of rows (m): ";
//    cin >> m;
//    cout << "Enter number of columns (n): ";
//    cin >> n;
//
//    int** array = new int* [n];
//    for (int i = 0; i < n; i++) {
//        array[i] = new int[m];
//    }
//    cout << "Enter elements of the array:" << endl;
//
//    for (int i = 0; i < m; i++) {
//        for (int j = 0; j < n; j++) {
//            cin >> array[i][j];
//        }
//    }
//    cout << "The array is:" << endl;
//
//    for (int i = 0; i < m; i++) {
//        for (int j = 0; j < n; j++) {
//            array[i][j] = rand() % 21 - 10;
//        }
//    }
//
//    for (int i = 0; i < m; i++) {
//        for (int j = 0; j < n; j++) {
//            cout << array[i][j] << " ";
//        }
//        cout << endl;
//    }
//
//    for (int i = 0; i < m; i++) {
//        delete[] array[i];
//    }
//
//    delete[] array;
//
//    array = nullptr;
//
//    return 0;
//}


// Завдання 2

#include <iostream>
#include <string>
using namespace std;

class Transport {
private:
	string brand;
	int year;
public:
	Transport(string b, int y) {
		this->brand = b;
		this->year = y;
	}

	void showInfo() {
		cout << "Brand: " << brand << ", Year: " << year << endl;
	}

	int getYear() {
		return year;
	}

	string getBrand() {
		return brand;
	}

	int setYear(int y) {
		this->year = y;
	}

	int setBrand(string b) {
		this->brand = b;
	}
};

class Car : public Transport {
private:
	int numDoors;
public:
	Car(string b, int y, int d) : Transport(b, y) {
		this->numDoors = d;
	}

	void showInfo() {
		Transport::showInfo();
		cout << "Number of doors: " << numDoors << endl;
	}
};

class Bicycle : public Transport {
private:
	bool hasBell;
public:
	Bicycle(string b, int y, bool hb) : Transport(b, y) {
		this->hasBell = hb;
	}

	void showInfo() {
		Transport::showInfo();
		cout << "Has bell: " << (hasBell ? "Yes" : "No") << endl;
	}
};

class Truck : public Transport {
private:
	double loadCapacity;
public:
	Truck(string b, int y, double ic) : Transport(b, y) {
		this->loadCapacity = ic;
	}

	void showInfo() {
		Transport::showInfo();
		cout << "Load capacity: " << loadCapacity << " tons" << endl;
	}
};

int main() {
	Transport* transports[3];
	Car car("Toyota", 2020, 4);
	Bicycle bicycle("Giant", 2018, true);
	Truck truck("Volvo", 2015, 15.5);

	car.showInfo();
	bicycle.showInfo();
	truck.showInfo();

	return 0;
}