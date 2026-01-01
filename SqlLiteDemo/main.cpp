    #include <iostream>
    #include "sqlite3.h"
    using namespace std;

    int main() {
        sqlite3* db;
        char* errMsg = nullptr;
        sqlite3_stmt* stmt;

        
        int rc = sqlite3_open("student.db", &db);
        if (rc != SQLITE_OK) {
            cout << "Cannot open database: " << sqlite3_errmsg(db) << endl;
            return 1;
        }
        cout << "Database opened successfully\n";

        
        const char* createTable =
            "CREATE TABLE IF NOT EXISTS student ("
            "id INTEGER PRIMARY KEY AUTOINCREMENT,"
            "name TEXT,"
            "age INTEGER);";

        sqlite3_exec(db, createTable, nullptr, nullptr, &errMsg);

        
        const char* insertSQL =
            "INSERT INTO student (name, age) VALUES (?, ?);";

        sqlite3_prepare_v2(db, insertSQL, -1, &stmt, NULL);
        sqlite3_bind_text(stmt, 1, "Harsh", -1, SQLITE_STATIC);
        sqlite3_bind_int(stmt, 2, 21);
        sqlite3_step(stmt);
        sqlite3_finalize(stmt);

        
        const char* selectSQL = "SELECT * FROM student;";
        sqlite3_prepare_v2(db, selectSQL, -1, &stmt, NULL);

        while (sqlite3_step(stmt) == SQLITE_ROW) {
            cout << "ID: " << sqlite3_column_int(stmt, 0)
                << " Name: " << sqlite3_column_text(stmt, 1)
                << " Age: " << sqlite3_column_int(stmt, 2) << endl;
        }
        sqlite3_finalize(stmt);

        
        const char* updateSQL =
            "UPDATE student SET age = ? WHERE name = ?;";

        sqlite3_prepare_v2(db, updateSQL, -1, &stmt, NULL);
        sqlite3_bind_int(stmt, 1, 22);
        sqlite3_bind_text(stmt, 2, "Harsh", -1, SQLITE_STATIC);
        sqlite3_step(stmt);
        sqlite3_finalize(stmt);

        
        const char* deleteSQL =
            "DELETE FROM student WHERE name = ?;";

        sqlite3_prepare_v2(db, deleteSQL, -1, &stmt, NULL);
        sqlite3_bind_text(stmt, 1, "Harsh", -1, SQLITE_STATIC);
        sqlite3_step(stmt);
        sqlite3_finalize(stmt);

        sqlite3_close(db);
        return 0;
    }




// #include <iostream>
// #include "sqlite3.h"

// using namespace std;

// /* ---------------- FUNCTION DECLARATIONS ---------------- */
// void insertStudent(sqlite3* db);
// void selectStudents(sqlite3* db);
// void updateStudent(sqlite3* db);
// void deleteStudent(sqlite3* db);

// /* ---------------- INSERT ---------------- */
// void insertStudent(sqlite3* db) {
//     sqlite3_stmt* stmt;
//     string name;
//     int age;

//     cout << "Enter name: ";
//     cin >> name;
//     cout << "Enter age: ";
//     cin >> age;

//     const char* sql = "INSERT INTO student (name, age) VALUES (?, ?);";

//     sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
//     sqlite3_bind_text(stmt, 1, name.c_str(), -1, SQLITE_STATIC);
//     sqlite3_bind_int(stmt, 2, age);

//     if (sqlite3_step(stmt) == SQLITE_DONE)
//         cout << "Record inserted successfully\n";
//     else
//         cout << "Insert failed\n";

//     sqlite3_finalize(stmt);
// }

// /* ---------------- SELECT ---------------- */
// void selectStudents(sqlite3* db) {
//     sqlite3_stmt* stmt;
//     const char* sql = "SELECT * FROM student;";

//     sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);

//     cout << "\n----- Student Records -----\n";
//     while (sqlite3_step(stmt) == SQLITE_ROW) {
//         cout << "ID: " << sqlite3_column_int(stmt, 0)
//              << " | Name: " << sqlite3_column_text(stmt, 1)
//              << " | Age: " << sqlite3_column_int(stmt, 2)
//              << endl;
//     }
//     sqlite3_finalize(stmt);
// }

// /* ---------------- UPDATE ---------------- */
// void updateStudent(sqlite3* db) {
//     sqlite3_stmt* stmt;
//     string name;
//     int newAge;

//     cout << "Enter name to update: ";
//     cin >> name;
//     cout << "Enter new age: ";
//     cin >> newAge;

//     const char* sql = "UPDATE student SET age = ? WHERE name = ?;";

//     sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
//     sqlite3_bind_int(stmt, 1, newAge);
//     sqlite3_bind_text(stmt, 2, name.c_str(), -1, SQLITE_STATIC);

//     if (sqlite3_step(stmt) == SQLITE_DONE)
//         cout << "Record updated successfully\n";
//     else
//         cout << "Update failed\n";

//     sqlite3_finalize(stmt);
// }

// /* ---------------- DELETE ---------------- */
// void deleteStudent(sqlite3* db) {
//     sqlite3_stmt* stmt;
//     string name;

//     cout << "Enter name to delete: ";
//     cin >> name;

//     const char* sql = "DELETE FROM student WHERE name = ?;";

//     sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
//     sqlite3_bind_text(stmt, 1, name.c_str(), -1, SQLITE_STATIC);

//     if (sqlite3_step(stmt) == SQLITE_DONE)
//         cout << "Record deleted successfully\n";
//     else
//         cout << "Delete failed\n";

//     sqlite3_finalize(stmt);
// }

// /* ---------------- MAIN ---------------- */
// int main() {
//     sqlite3* db;
//     char* errMsg = nullptr;
//     int choice;

//     if (sqlite3_open("student.db", &db) != SQLITE_OK) {
//         cout << "Database open failed\n";
//         return 1;
//     }

//     const char* createTable =
//         "CREATE TABLE IF NOT EXISTS student ("
//         "id INTEGER PRIMARY KEY AUTOINCREMENT,"
//         "name TEXT,"
//         "age INTEGER);";

//     sqlite3_exec(db, createTable, nullptr, nullptr, &errMsg);

//     do {
//         cout << "\n====== STUDENT DATABASE MENU ======\n";
//         cout << "1. Insert Student\n";
//         cout << "2. View Students\n";
//         cout << "3. Update Student\n";
//         cout << "4. Delete Student\n";
//         cout << "5. Exit\n";
//         cout << "Enter choice: ";
//         cin >> choice;

//         switch (choice) {
//             case 1: insertStudent(db); break;
//             case 2: selectStudents(db); break;
//             case 3: updateStudent(db); break;
//             case 4: deleteStudent(db); break;
//             case 5: cout << "Exiting program...\n"; break;
//             default: cout << "Invalid choice!\n";
//         }
//     } while (choice != 5);

//     sqlite3_close(db);
//     return 0;
// }

