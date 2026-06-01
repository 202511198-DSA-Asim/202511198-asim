#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
using namespace std;

void showMainMenu();
void showHistorySection();
void showLearnSection();
void showDataTypes();
void showControlFlow();
void showLoops();
void showArrays();
void showFileStreams();

int main() {
    int choice;
    
    do {
        showMainMenu();
        cout << "\n\tEnter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                showHistorySection();
                break;
            case 2:
                showLearnSection();
                break;
            case 3:
                cout << "\n\tExiting the program. Goodbye!" << endl;
                break;
            default:
                cout << "\n\tInvalid choice. Please try again." << endl;
        }
    } while (choice != 3);
    
    return 0;
}

void showMainMenu() {
    cout << "\n\t===========================================" << endl;
    cout << "\t     FOUNDATIONS AND HISTORY OF C++" << endl;
    cout << "\t===========================================" << endl;
    cout << "\t\t[1] History of C++" << endl;
    cout << "\t\t[2] Learn about C++" << endl;
    cout << "\t\t[3] Exit" << endl;
    cout << "\t===========================================" << endl;
}

void showHistorySection() {
    int chapter;
    
    do {
        cout << "\n\t========== HISTORY OF C++ ==========" << endl;
        cout << "\t[1] Origins of C++" << endl;
        cout << "\t[2] Development and Evolution" << endl;
        cout << "\t[3] C++ Standardization" << endl;
        cout << "\t[4] Modern C++ (C++11 and beyond)" << endl;
        cout << "\t[5] Return to Main Menu" << endl;
        cout << "\t=====================================" << endl;
        cout << "\n\tEnter your choice: ";
        cin >> chapter;
        
        switch (chapter) {
            case 1:
                cout << "\n\t===== ORIGINS OF C++ =====" << endl;
                cout << "\tC++ was developed by Bjarne Stroustrup at Bell Labs" << endl;
                cout << "\tstarting in 1979. It was originally called 'C with Classes'." << endl;
                cout << "\tThe language was designed as an enhancement to the C" << endl;
                cout << "\tprogramming language, adding object-oriented features." << endl;
                cout << "\t===========================" << endl;
                break;
            case 2:
                cout << "\n\t===== DEVELOPMENT AND EVOLUTION =====" << endl;
                cout << "\tIn 1983, 'C with Classes' was renamed to C++." << endl;
                cout << "\tThe ++ operator in C signifies increment," << endl;
                cout << "\tsymbolizing that C++ is an improved version of C." << endl;
                cout << "\tKey features added included virtual functions," << endl;
                cout << "\tfunction overloading, references, and the 'const' keyword." << endl;
                cout << "\t=====================================" << endl;
                break;
            case 3:
                cout << "\n\t===== C++ STANDARDIZATION =====" << endl;
                cout << "\tC++ was first standardized in 1998 (C++98)." << endl;
                cout << "\tC++03 was a minor update released in 2003." << endl;
                cout << "\tC++11 was a major update introducing auto," << endl;
                cout << "\trange-based for loops, lambda expressions, and smart pointers." << endl;
                cout << "\tC++14, C++17, C++20, and C++23 followed with further improvements." << endl;
                cout << "\t===============================" << endl;
                break;
            case 4:
                cout << "\n\t===== MODERN C++ (C++11 AND BEYOND) =====" << endl;
                cout << "\tModern C++ emphasizes safety, performance, and expressiveness." << endl;
                cout << "\tKey features include move semantics, constexpr, nullptr," << endl;
                cout << "\tlambda expressions, multithreading support, and the STL." << endl;
                cout << "\tSmart pointers (unique_ptr, shared_ptr) help manage memory." << endl;
                cout << "\t=========================================" << endl;
                break;
            case 5:
                cout << "\n\tReturning to main menu..." << endl;
                break;
            default:
                cout << "\n\tInvalid choice. Please try again." << endl;
        }
    } while (chapter != 5);
}

void showLearnSection() {
    int topic;
    
    do {
        cout << "\n\t========== LEARN ABOUT C++ ==========" << endl;
        cout << "\t[1] Data Types" << endl;
        cout << "\t[2] Control Flow Statements" << endl;
        cout << "\t[3] Loops" << endl;
        cout << "\t[4] Arrays" << endl;
        cout << "\t[5] File Streams" << endl;
        cout << "\t[6] Return to Main Menu" << endl;
        cout << "\t=====================================" << endl;
        cout << "\n\tEnter your choice: ";
        cin >> topic;
        
        switch (topic) {
            case 1:
                showDataTypes();
                break;
            case 2:
                showControlFlow();
                break;
            case 3:
                showLoops();
                break;
            case 4:
                showArrays();
                break;
            case 5:
                showFileStreams();
                break;
            case 6:
                cout << "\n\tReturning to main menu..." << endl;
                break;
            default:
                cout << "\n\tInvalid choice. Please try again." << endl;
        }
    } while (topic != 6);
}

void showDataTypes() {
    cout << "\n\t========== DATA TYPES IN C++ ==========" << endl;
    cout << "\tPRIMITIVE DATA TYPES:" << endl;
    cout << "\t- int: stores integers (4 bytes)" << endl;
    cout << "\t- float: stores single-precision decimals (4 bytes)" << endl;
    cout << "\t- double: stores double-precision decimals (8 bytes)" << endl;
    cout << "\t- char: stores single characters (1 byte)" << endl;
    cout << "\t- bool: stores true/false values (1 byte)" << endl;
    cout << "\t- void: represents no value" << endl;
    cout << "\n\tDERIVED DATA TYPES:" << endl;
    cout << "\t- Arrays, Functions, Pointers, References" << endl;
    cout << "\n\tUSER-DEFINED DATA TYPES:" << endl;
    cout << "\t- Structures (struct), Classes, Enumerations (enum), Unions" << endl;
    cout << "\t========================================" << endl;
}

void showControlFlow() {
    cout << "\n\t===== CONTROL FLOW STATEMENTS =====" << endl;
    cout << "\tIF-ELSE STATEMENTS:" << endl;
    cout << "\tif (condition) { } else if (condition) { } else { }" << endl;
    cout << "\n\tSWITCH STATEMENTS:" << endl;
    cout << "\tswitch (expression) {" << endl;
    cout << "\t    case value1: break;" << endl;
    cout << "\t    case value2: break;" << endl;
    cout << "\t    default: break;" << endl;
    cout << "\t}" << endl;
    cout << "\n\tTERNARY OPERATOR:" << endl;
    cout << "\tcondition ? expression1 : expression2;" << endl;
    cout << "\t====================================" << endl;
}

void showLoops() {
    cout << "\n\t========== LOOPS IN C++ ==========" << endl;
    cout << "\tFOR LOOP:" << endl;
    cout << "\tfor (initialization; condition; increment) { }" << endl;
    cout << "\n\tWHILE LOOP:" << endl;
    cout << "\twhile (condition) { }" << endl;
    cout << "\n\tDO-WHILE LOOP:" << endl;
    cout << "\tdo { } while (condition);" << endl;
    cout << "\n\tRANGE-BASED FOR LOOP (C++11):" << endl;
    cout << "\tfor (auto element : container) { }" << endl;
    cout << "\t==================================" << endl;
}

void showArrays() {
    cout << "\n\t========== ARRAYS IN C++ ==========" << endl;
    cout << "\tONE-DIMENSIONAL ARRAY:" << endl;
    cout << "\tint numbers[5] = {1, 2, 3, 4, 5};" << endl;
    cout << "\n\tTWO-DIMENSIONAL ARRAY:" << endl;
    cout << "\tint matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};" << endl;
    cout << "\n\tACCESSING ELEMENTS:" << endl;
    cout << "\tnumbers[0] = 10; // First element" << endl;
    cout << "\tcout << matrix[1][2]; // Element at row 1, column 2" << endl;
    cout << "\n\tARRAY CHARACTERISTICS:" << endl;
    cout << "\t- Fixed size after declaration" << endl;
    cout << "\t- Stores elements of the same data type" << endl;
    cout << "\t- Contiguous memory allocation" << endl;
    cout << "\t- Index starts from 0" << endl;
    cout << "\t===================================" << endl;
}

void showFileStreams() {
    int subChoice;
    
    do {
        cout << "\n\t========== FILE STREAMS IN C++ ==========" << endl;
        cout << "\t[1] What are File Streams?" << endl;
        cout << "\t[2] ifstream - Reading from files" << endl;
        cout << "\t[3] ofstream - Writing to files" << endl;
        cout << "\t[4] fstream - Reading and Writing" << endl;
        cout << "\t[5] Example Program" << endl;
        cout << "\t[6] Back to Topics" << endl;
        cout << "\t========================================" << endl;
        cout << "\n\tEnter your choice: ";
        cin >> subChoice;
        
        switch (subChoice) {
            case 1:
                cout << "\n\t===== WHAT ARE FILE STREAMS? =====" << endl;
                cout << "\tFile streams allow C++ programs to read from and" << endl;
                cout << "\twrite to files on the computer's storage." << endl;
                cout << "\tRequired header: #include <fstream>" << endl;
                cout << "\tThree main classes: ifstream (input), ofstream (output)," << endl;
                cout << "\tand fstream (input/output)." << endl;
                cout << "\t=================================" << endl;
                break;
            case 2:
                cout << "\n\t===== IFSTREAM - READING FILES =====" << endl;
                cout << "\t#include <fstream>" << endl;
                cout << "\t#include <string>" << endl;
                cout << "\tusing namespace std;" << endl;
                cout << "\n\tifstream inputFile(\"filename.txt\");" << endl;
                cout << "\tif (inputFile.is_open()) {" << endl;
                cout << "\t    string line;" << endl;
                cout << "\t    while (getline(inputFile, line)) {" << endl;
                cout << "\t        cout << line << endl;" << endl;
                cout << "\t    }" << endl;
                cout << "\t    inputFile.close();" << endl;
                cout << "\t}" << endl;
                cout << "\t===================================" << endl;
                break;
            case 3:
                cout << "\n\t===== OFSTREAM - WRITING FILES =====" << endl;
                cout << "\t#include <fstream>" << endl;
                cout << "\tusing namespace std;" << endl;
                cout << "\n\tofstream outputFile(\"output.txt\");" << endl;
                cout << "\tif (outputFile.is_open()) {" << endl;
                cout << "\t    outputFile << \"Hello, World!\" << endl;" << endl;
                cout << "\t    outputFile << 42 << endl;" << endl;
                cout << "\t    outputFile.close();" << endl;
                cout << "\t}" << endl;
                cout << "\t===================================" << endl;
                break;
            case 4:
                cout << "\n\t===== FSTREAM - READ AND WRITE =====" << endl;
                cout << "\t#include <fstream>" << endl;
                cout << "\tusing namespace std;" << endl;
                cout << "\n\tfstream file(\"data.txt\", ios::in | ios::out);" << endl;
                cout << "\tif (file.is_open()) {" << endl;
                cout << "\t    file << \"Writing to file\" << endl;" << endl;
                cout << "\t    file.seekg(0);" << endl;
                cout << "\t    string content;" << endl;
                cout << "\t    getline(file, content);" << endl;
                cout << "\t    file.close();" << endl;
                cout << "\t}" << endl;
                cout << "\t===================================" << endl;
                break;
            case 5:
                cout << "\n\t===== EXAMPLE PROGRAM =====" << endl;
                cout << "\t#include <iostream>" << endl;
                cout << "\t#include <fstream>" << endl;
                cout << "\t#include <string>" << endl;
                cout << "\tusing namespace std;" << endl;
                cout << "\n\tint main() {" << endl;
                cout << "\t    ofstream out(\"example.txt\");" << endl;
                cout << "\t    out << \"Learning C++ File Streams!\";" << endl;
                cout << "\t    out.close();" << endl;
                cout << "\n\t    ifstream in(\"example.txt\");" << endl;
                cout << "\t    string data;" << endl;
                cout << "\t    getline(in, data);" << endl;
                cout << "\t    cout << data << endl;" << endl;
                cout << "\t    in.close();" << endl;
                cout << "\t    return 0;" << endl;
                cout << "\t}" << endl;
                cout << "\t=========================" << endl;
                break;
            case 6:
                cout << "\n\tReturning to topics..." << endl;
                break;
            default:
                cout << "\n\tInvalid choice. Please try again." << endl;
        }
    } while (subChoice != 6);
}
