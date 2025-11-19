#include <vector>
#include <iostream>

using namespace std;

bool fail_lecture ( const vector <int>& attendancerecords ) {
    int absent_count = 0; 

    //Q1: The fault is right here, it starts at i = 1 meaning it misses the first index (0)
    for ( int i = 1 ; i < attendancerecords.size() ; ++i ) {
        absent_count += attendancerecords[ i ] == 0;
    }
    return absent_count >= 3;
}

int main(){
    //Q2: It is impossible to not execute the fault since it will always miss index 0 and there are 10 records

    //Q3: It will always execute the fault  but the program will not result in an error state
    // if the first index is present (1) meaning it did not matter that it was skipped

    vector<int> fault_notError = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    cout << "Since the student has 9 absences, they should FAIL." << endl;

    cout << "The program concludes the student: ";
    if (fail_lecture(fault_notError)){
        cout << "FAIL";
    }
    else{
        cout << "PASS";
    }
    cout << endl;
    
    //Q4: It will execute the fault always but the program will have an error state
    // if the first index is present (0) meaning it needs to be counted and cannot be skipped
    // however if the number of absences is 4 or greater, it will still not have a failure since losing one still results in greater than or equal to 3
    // Additionally if the number of absences is 2 or less, it will also not have a failure since it will always be counted as pass regardless of losing one.

    vector<int> fault_ErrorState = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    cout << "Since the student has 10 absences, they should FAIL." << endl;

    cout << "The program concludes the student: ";
    if (fail_lecture(fault_ErrorState)){
        cout << "FAIL";
    }
    else{
        cout << "PASS";
    }
    cout << endl;

    //Q5: It will execute the fault always but the program will have an error state
    // if the first index is present (0) meaning it needs to be counted and cannot be skipped
    // When the number of absences is 3 exactly and the first index is 0, it will have a failure since losing one still results in the 3 absences (failure) becoming 2 absences (pass)

    vector<int> fail = {0, 1, 1, 1, 1, 1, 1, 1, 0, 0};
    cout << "Since the student has 3 absences, they should FAIL." << endl;

    cout << "The program concludes the student: ";
    if (fail_lecture(fail)){
        cout << "FAIL";
    }
    else{
        cout << "PASS";
    }
    cout << endl;

    return 0;
}