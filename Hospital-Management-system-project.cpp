#include <iostream>
#include <string>
using namespace std;

// Structure to hold patient data
struct Patient
{
    string patient_name;
    int patient_age;
    string patient_problem;
    string doctor_name;
    Patient *next;

    Patient(string p_name, int p_age, string p_problem, string d_name)
    {
        patient_name = p_name;
        patient_age = p_age;
        patient_problem = p_problem;
        doctor_name = d_name;
        next = nullptr;
    }
};
struct doctor
{
    string doctor_name;
    string doctor_specialization;
    int doctor_salary;
    doctor *next;
    doctor(string doc_name, string doc_specia, int doc_salary)
    {
        doctor_name = doc_name;
        doctor_specialization = doc_specia;
        doctor_salary = doc_salary;
        next = nullptr;
    }
};

struct Patient_appoint
{
    string patient_name;
    string doctor_name;
    int day;
    int month;
    int year;
    Patient_appoint *next;

    Patient_appoint(string p_name, string d_name, int d, int m, int y)
    {
        patient_name = p_name;
        doctor_name = d_name;
        day = d;
        month = m;
        year = y;
        next = nullptr;
    }
};

struct Medication_inventary
{
    string medication_name;
    string medication_purpose;
    string medication_type;
    int medication_quantity;
    int exp_day;
    int exp_month;
    int exp_year;
    Medication_inventary *next;
    Medication_inventary(string m_name, string m_purpose, string type, int quantity, int day, int month, int year)
    {
        medication_name = m_name;
        medication_purpose = m_purpose;
        medication_type = type;
        medication_quantity = quantity;
        exp_day = day;
        exp_month = month;
        exp_year = year;
        next = nullptr;
    }
};
// Text animation //
void text_animation(const char a[100])
{
    int i;
    double k;
    for (i = 0; a[i] != '\0'; i++)
    
    {
        for (k = 0; k < 100000; k++)
            ;
        cout << a[i];
    }
}

// Function to insert a new patient at the beginning of the list
void patient_insertion(Patient *&head, string p_name, int p_age, string p_problem, string d_name)
{
    Patient *newPatient = new Patient(p_name, p_age, p_problem, d_name);
    newPatient->next = head;
    head = newPatient;
}

// Function to add appointments in the linked list
void appoint_insertion(Patient_appoint *&head_appoint, string p_name, string d_name, int d, int m, int y)
{
    Patient_appoint *new_appoint = new Patient_appoint(p_name, d_name, d, m, y);
    new_appoint->next = head_appoint;
    head_appoint = new_appoint;
}

// Function to add medication in linked list
void medication_insertion(Medication_inventary *&head_medication, string m_name, string m_purpose, string type, int quantity, int day, int month, int year)
{
    Medication_inventary *new_medication = new Medication_inventary(m_name, m_purpose, type, quantity, day, month, year);
    new_medication->next = head_medication;
    head_medication = new_medication;
}
// Function to add doctors in lnked-list
void doctor_insertion(doctor *&head_doc, string doc_name, string doc_specia, int doc_salary)
{
    doctor *newdoctor = new doctor(doc_name, doc_specia, doc_salary);
    newdoctor->next = head_doc;
    head_doc = newdoctor;
}
// Function to traver doctors
void traverse_doctor(doctor *doc_head)
{
    doctor *current = doc_head;
    while (current != nullptr)
    {
        cout << current->doctor_name << " | " << current->doctor_specialization << " | " << current->doctor_salary << endl;
        current = current->next;
    }
}

// Function to traverse the linked list and print patient details
void traverse_patient(Patient *head)
{
    Patient *current = head;
    while (current != nullptr)
    {
        cout << "\033[0;43m";
        cout << "Patient Name: " << current->patient_name << endl;
        cout << "Patient Age: " << current->patient_age << endl;
        cout << "Patient Problem: " << current->patient_problem << endl;
        cout << "Doctor Name: " << current->doctor_name << endl;
        cout << "-------------------------" << endl;
        cout << "\033[0m";
        current = current->next;
    }
}

void traverse_medication(Medication_inventary *medication_head)
{
    Medication_inventary *current = medication_head;
    while (current != nullptr)
    {
        cout << "----------------------------------------------------------------" << endl;
        cout << current->medication_name << " | " << current->medication_type << " | " << current->medication_purpose << " | " << current->medication_quantity << " | " << "Expiry-date: " << current->exp_day << "/" << current->exp_month << "/" << current->exp_year << endl;
        cout << "----------------------------------------------------------------" << endl;
        current = current->next;
    }
}

// Function to find and print a specific patient's details
void findPatient(Patient *head, string p_name)
{
    Patient *current = head;
    while (current != nullptr)
    {
        if (current->patient_name == p_name)
        {
            cout << "----------------------------------------------" << endl;
            cout << "\033[1;32m";
            text_animation("Patient Found!\n");
            cout << "\033[1;34m";
            cout << "Patient Name: " << current->patient_name << endl;
            cout << "Patient Age: " << current->patient_age << endl;
            cout << "Patient Problem: " << current->patient_problem << endl;
            cout << "Doctor Name: " << current->doctor_name << endl;
            cout << "\033[0m";
            cout << "------------------------------------------" << endl;
            return;
        }
        current = current->next;
    }
    cout << "Patient with name \"" << p_name << "\" not found." << endl;
}

// Function to find the a specific medication
void findMedication(Medication_inventary *head, string m_name)
{
    Medication_inventary *current = head;

    while (current != nullptr)
    {
        if (current->medication_name == m_name)
        {

            cout << "----------------------------------------------" << endl;
            cout << "\033[1;32m";
            text_animation("Medication Found!\n");
            cout << "\033[1;34m";
            cout << "Medication Name: " << current->medication_name << endl;
            cout << "Medication Type: " << current->medication_type << endl;
            cout << "Medication Purpose: " << current->medication_purpose << endl;
            cout << "Quantity in stock: " << current->medication_quantity << endl;
            cout << "------------------------------------------" << endl;
            cout << "\033[0m";
            return;
        }
        current = current->next;
    }
    cout << "\033[1;34m";
    cout << "Medication with name \"";
    cout << m_name;
    cout << "\033[1;31m";
    cout << "\" not found." << endl;
    cout << "\033[0m";
}

// Function to delete a specific patient's data
void deletePatient(Patient *&head, string p_name)
{
    Patient *current = head;
    Patient *previous = nullptr;

    while (current != nullptr)
    {
        if (current->patient_name == p_name)
        {
            if (previous == nullptr)
            {
                head = current->next;
            }
            else
            {
                previous->next = current->next;
            }
            delete current;
            cout << "\033[1;34m";
            cout << "Patient with name \"";
            cout << p_name;
            cout << "\033[1;32m";
            cout << "\" has been deleted Successfully." << endl;
            cout << "\033[0m";
            return;
        }
        previous = current;
        current = current->next;
    }
    cout << "\033[1;34m";
    cout << "Patient with name \"";
    cout << "\033[1;31m";
    cout << p_name;
    cout << "\" not found." << endl;
    cout << "\033[0m";
}
// Function to delete a specific medication
void deletemedication(Medication_inventary *&head_medication, string m_name)
{
    Medication_inventary *current = head_medication;
    Medication_inventary *previous = nullptr;

    while (current != nullptr)
    {
        if (current->medication_name == m_name)
        {
            if (previous == nullptr)
            {
                head_medication = current->next; // Deleting the head node
            }
            else
            {
                previous->next = current->next;
            }
            delete current;
            cout << "Medication with name \"" << m_name << "\" has been deleted Successfully." << endl;
            return;
        }
        previous = current;
        current = current->next;
    }
    cout << "Medication with name \"";
    cout << m_name;
    cout << "\" not found." << endl;
}

// Function to delete all patients' data
void deleteAllPatients(Patient *&head)
{
    Patient *current = head;
    while (current != nullptr)
    {
        Patient *next = current->next;
        delete current;
        current = next;
    }
    head = nullptr;
    cout << "\033[0;43m";
    cout << "All patient data has been deleted." << endl;
    cout << "\033[0m";
}
// Function of delete all medicaton
void deleteAllmedication(Medication_inventary *&head_medication)
{
    Medication_inventary *current = head_medication;
    while (current != nullptr)
    {
        Medication_inventary *next = current->next;
        delete current;
        current = next;
    }
    head_medication = nullptr;
    cout << "\033[0;43m";
    cout << "All medication data has been deleted." << endl;
    cout << "\033[0m";
}

// Function to traverse the appointment linked list
void traverse_patient_appoint(Patient_appoint *head_appoint)
{
    Patient_appoint *current = head_appoint;
    while (current != nullptr)
    {
        cout << "-----------------------------------------------------" << endl;
        cout << current->patient_name << " | " << current->doctor_name << " | " << current->day << "/" << current->month << "/" << current->year << endl;
        cout << "---------------------------------------------------" << endl;
        current = current->next;
    }
}

void displayMenu()
{
    text_animation("Hospital Management System Menu\n");
    text_animation("-------------------------------------------------\n");
    text_animation(" press 1. View Doctor Demographic Report\n");
    text_animation(" press 2. View Medication Inventory\n");
    text_animation(" press 3. View Patient Appointments\n");
    text_animation(" press 4. View Patient Information\n");
    text_animation(" press 5. Add a Patient\n");
    text_animation(" press 6. Display All Patients\n");
    text_animation(" press 7. Find a Patient\n");
    text_animation(" press 8. Delete a Specific Patient\n");
    text_animation(" press 9. Delete All Patients\n");
    text_animation(" press 10. Add Patient Appointments\n");
    text_animation(" press 11 Add Medication to inventory\n");
    text_animation(" press 12 Add a Doctor\n");
    text_animation(" Press 13 Delete all medication \n");
    text_animation(" Press 14 Delete a Specific Medication\n");
    text_animation(" Press 15 Search a specific Medication\n");
    text_animation(" press 0. Exit\n");
    text_animation("------------------------------------------------\n");
    text_animation("Enter your choice: ");
}

int main()
{
    Patient *head = nullptr;
    Patient_appoint *head_appoint = nullptr;
    Medication_inventary *med_head = nullptr;
    doctor *doc_head = nullptr;
    string m_name, m_purpose, m_type;
    string doc_name, doc_specialization;
    int doc_salary;
    int quantity, exp_day, exp_month, exp_year;
    int choice;
    string patient_name, doctor_name, search_name, delete_name, patient_problem;
    int patient_age, d, m, y;
    string purpose, type;
    int number;
    // build-in doctors
    doctor_insertion(doc_head, "Ahmad", "Eye-specialist", 70000);
    doctor_insertion(doc_head, "Zohaib", "Cardiologist", 100000);
    doctor_insertion(doc_head, "Tariq", "Infectious-desease-specialist", 80000);
    doctor_insertion(doc_head, "Fawad", "Neorologist", 90000);
    doctor_insertion(doc_head, "Ali", "Dermatologist", 110000);
    doctor_insertion(doc_head, "Ayesha", "Gynaecologist", 120000);
    // build-in medication
    medication_insertion(med_head, "Clindamycin", "antibiotic", "treat a variety of bacterial infections", 300, 18, 7, 2025);
    medication_insertion(med_head, "Tramadol", "opioid analgesic", "managing chronic pain conditions", 1000, 19, 8, 2023);
    medication_insertion(med_head, "Amoxicillin", "antibiotic", "Infections", 1000, 12, 9, 2022);
    medication_insertion(med_head, "Naproxen", "anti-inflammatory", "Pain-Killer", 2000, 15, 2, 2020);

    // built-in patients
    patient_insertion(head, "Asad", 12, "Eye issue", "Ahmad");
    patient_insertion(head, "Abdullah", 20, "Heart issue", "Zohaib");
    patient_insertion(head, "Rohaan", 20, "Skin issue", "Tariq");
    patient_insertion(head, "Awais", 20, "Spinal Cord issue", "Fawad");
    patient_insertion(head, "Ahad", 50, "Skin disease", "Ali");

    // built-in appointments
    appoint_insertion(head_appoint, "Asad", "Ahmad", 2, 6, 2024);
    appoint_insertion(head_appoint, "Abdullah", "Zohaib", 4, 6, 2024);
    appoint_insertion(head_appoint, "Rohan", "Tariq", 6, 6, 2024);
    appoint_insertion(head_appoint, "Awais", "Fawad", 8, 6, 2024);
    appoint_insertion(head_appoint, "Ahad", "Ali", 10, 6, 2024);

    do
    {
        displayMenu();
        do
        {
            cout << "Enter your choice: ";
            if (!(cin >> choice))
            {
                cin.clear();
                while (cin.get() != '\n')

                    choice = -1;
            }
            if (choice < 0 || choice > 15)
            {
                cout << "Invalid choice. Please try again." << endl;
            }
        } while (choice < 0 || choice > 15);
        switch (choice)
        {
        case 1:
            traverse_doctor(doc_head);
            break;
        case 2:
            cout << "NUMBER" << " | " << "NAME" << " | " << "PURPOSE" << " | " << "TYPE" << " | " << "QUIANTITY" << " | " << "EXPIRY-DATE" << endl;
            traverse_medication(med_head);
            break;
        case 3:
            traverse_patient_appoint(head_appoint);
            break;
        case 4:
            traverse_patient(head);
            break;
        case 5:
            char add_more_patients;
            do
            {
                cout << "ENTER THE NAME OF THE PATIENT: ";
                cin >> patient_name;
                cout << "ENTER THE AGE OF THE PATIENT: ";
                cin >> patient_age;
                cout << "ENTER THE PROBLEM OF THE PATIENT: ";
                cin >> patient_problem;
                cout << "ENTER THE NAME OF THE DOCTOR: ";
                cin >> doctor_name;
                patient_insertion(head, patient_name, patient_age, patient_problem, doctor_name);
                cout << "Do you want to add more patients? (y/n): ";
                cin >> add_more_patients;
            } while (add_more_patients == 'y' || add_more_patients == 'Y');
            break;
        case 6:
            cout << "Patient List:" << endl;
            traverse_patient(head);
            break;
        case 7:
            cout << "Enter the name of the patient to search: ";
            cin >> search_name;
            findPatient(head, search_name);
            break;
        case 8:
            cout << "Enter the name of the patient to delete: ";
            cin >> delete_name;
            deletePatient(head, delete_name);
            break;
        case 9:
            deleteAllPatients(head);
            break;
        case 10:
            char appoint_adder;
            do
            {
                cout << "ENTER THE NAME OF THE PATIENT: ";
                cin >> patient_name;
                cout << "ENTER THE NAME OF THE DOCTOR: ";
                cin >> doctor_name;
                cout << "ENTER THE DATE (DD/MM/YYYY): ";
                cin >> d >> m >> y;
                appoint_insertion(head_appoint, patient_name, doctor_name, d, m, y);
                cout << "WOULD YOU LIKE TO ADD MORE APPOINTMENTS (y/n): ";
                cin >> appoint_adder;
            } while (appoint_adder == 'Y' || appoint_adder == 'y');
            break;
        case 0:
            cout << "Exiting the program." << endl;
            break;
        case 11:
            char med_adder;
            do
            {
                cout << "ENTER THE NAME OF THE MEDICATION: ";
                cin >> m_name;
                cout << "ENTER THE TYPE OF THE MEDICATION: ";
                cin >> m_type;
                cout << "ENTER THE PURPOSE FOR WHICH MEDICATION IS USED: ";
                cin >> m_purpose;
                cout << "ENTER THE QUANTITY FOR TO STOCK: ";
                cin >> quantity;
                cout << "ENTER THE EXPIRE DATE: ";
                cin >> exp_day >> exp_month >> exp_year;
                medication_insertion(med_head, m_name, m_type, m_purpose, quantity, exp_day, exp_month, exp_year);
                cout << "WOULD YOU LIKE TO ADD MORE MEDICATIONS (y/n): ";
                cin >> med_adder;
            } while (med_adder == 'Y' || med_adder == 'y');
            break;
        case 12:
            char doc_adder;
            do
            {
                cout << "ENTER THE NAME OF THE DOCTOR :";
                cin >> doc_name;
                cout << "ENTER THE SPECIALIZATION OF THE DOCTOR :";
                cin >> doc_specialization;
                cout << "ENTER THE SALARY OF THE DOCTOR :";
                cin >> doc_salary;
                doctor_insertion(doc_head, doc_name, doc_specialization, doc_salary);
                cout << "WOULD YOU LIKE TO ADD MORE DOCTORS(y/n) :";
                cin >> doc_adder;
            } while (doc_adder == 'Y' || doc_adder == 'y');
            break;
        case 13:
            deleteAllmedication(med_head);
            break;
        case 14:
            cout << "ENER THE NAME OF THE MEDICATION TO DELETE :";
            cin >> m_name;
            deletemedication(med_head, m_name);
            break;
        case 15:
            cout << "ENTER THE MEDICATION YOU WANT TO SEARCH: ";
            cin >> m_name;
            findMedication(med_head, m_name);

            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
        cout << endl;
    } while (choice != 0);
    system("pause");
    return 0;
}