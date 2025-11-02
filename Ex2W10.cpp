// Nama: Fauta Fahrezi Tuhuteru 
// NIM: 25/565738/TK/63814
// Program Studi: Teknologi Informasi

#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

const int CLASS_SIZE = 20;

// Definisi Struct
struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// Deklarasi fungsi
void readStudentData(studentType list[], int size);
void assignGrade(studentType& student);
int findHighestScore(const studentType list[], int size);
void printResults(const studentType list[], int size);
void printHighestScoreStudents(const studentType list[], int size, int highestScore);


int main() {
    studentType classList[CLASS_SIZE];
    int highestScore;

    // Membaca data siswa
    readStudentData(classList, CLASS_SIZE);
    
    // Menentukan nilai huruf untuk setiap siswa
    for (int i = 0; i < CLASS_SIZE; ++i) {
        assignGrade(classList[i]);
    }

    // Mencari nilai tertinggi
    highestScore = findHighestScore(classList, CLASS_SIZE);

    // Mencetak hasil
    printResults(classList, CLASS_SIZE);

    // Mencetak nama siswa dengan nilai tertinggi
    printHighestScoreStudents(classList, CLASS_SIZE, highestScore);

    return 0;
}


// --- Implementasi Fungsi ---

void readStudentData(studentType list[], int size) {
    cout << "--- Input Data " << size << " Siswa ---" << endl;
    for (int i = 0; i < size; ++i) {
        cout << "\nSiswa ke-" << (i + 1) << ":" << endl;
        
        cout << "Nama Depan: ";
        cin >> list[i].studentFName;
        
        cout << "Nama Belakang: ";
        cin >> list[i].studentLName;
        
        // Input Nilai Tes dengan validasi
        while (true) {
            cout << "Nilai Tes (0-100): ";
            if (cin >> list[i].testScore && list[i].testScore >= 0 && list[i].testScore <= 100) {
                break;
            } else {
                cout << "Input tidak valid. Masukkan nilai antara 0 dan 100." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }
    cout << "\n--- Input Data Selesai ---" << endl;
}

void assignGrade(studentType& student) {
    if (student.testScore >= 90) {
        student.grade = 'A';
    } else if (student.testScore >= 80) {
        student.grade = 'B';
    } else if (student.testScore >= 70) {
        student.grade = 'C';
    } else if (student.testScore >= 60) {
        student.grade = 'D';
    } else {
        student.grade = 'F';
    }
}

int findHighestScore(const studentType list[], int size) {
    int maxScore = 0; 
    
    for (int i = 0; i < size; ++i) {
        if (list[i].testScore > maxScore) {
            maxScore = list[i].testScore;
        }
    }
    return maxScore;
}

void printResults(const studentType list[], int size) {
    // Header tabel
    cout << "\n=======================================================" << endl;
    cout << left << setw(30) << "NAMA SISWA" 
         << right << setw(10) << "SCORE" 
         << right << setw(10) << "GRADE" << endl;
    cout << "-------------------------------------------------------" << endl;

    // Mencetak data setiap siswa
    for (int i = 0; i < size; ++i) {
        // Format Nama: Last Name, First Name
        string fullName = list[i].studentLName + ", " + list[i].studentFName;
        
        cout << left << setw(30) << fullName
             << right << setw(10) << list[i].testScore
             << right << setw(10) << list[i].grade << endl;
    }
    cout << "=======================================================" << endl;
}

void printHighestScoreStudents(const studentType list[], int size, int highestScore) {
    cout << "\nNILAI TERTINGGI DITEMUKAN: " << highestScore << endl;
    cout << "Siswa dengan nilai " << highestScore << " adalah:" << endl;

    for (int i = 0; i < size; ++i) {
        if (list[i].testScore == highestScore) {
            // Format Nama: Last Name, First Name
            cout << "- " << list[i].studentLName << ", " << list[i].studentFName << endl;
        }
    }
}
