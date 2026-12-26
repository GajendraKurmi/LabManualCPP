#include <iostream>
#include <fstream>
using namespace std;

struct FileRecord {
    char name[30];
    int size;
};

int main() {
    int choice;

    do {
        cout << "\n1. Add File";
        cout << "\n2. Display Files";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1) {
            FileRecord f;

            cout << "Enter File Name: ";
            cin >> f.name;

            cout << "Enter File Size: ";
            cin >> f.size;

            ofstream out("files.dat", ios::binary | ios::app);

            if (out) {
                out.write((char*)&f, sizeof(f));
                cout << "File Saved Successfully\n";
            } else {
                cout << "File Error\n";
            }

            out.close();
        }

        else if (choice == 2) {
            FileRecord f;

            ifstream in("files.dat", ios::binary);

            if (!in) {
                cout << "No Files Found\n";
                continue;
            }

            cout << "\nFile Details:\n";

            while (in.read((char*)&f, sizeof(f))) {
                cout << "Name: " << f.name << endl;
                cout << "Size: " << f.size << endl;
            }

            in.close();
        }

    } while (choice != 3);

    return 0;
}