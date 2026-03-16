#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string Name;
    int Id;
    string Address;
    string PhoneNumber;
    string Email;

public:
	Person(){
		Name = "";
		Id = 0;
		Address = "";
		PhoneNumber = "";
		Email = "" ;	
	}
	
    Person(string name, int id, string address, string phoneNumber, string email): Name(name), Id(id), Address(address), PhoneNumber(phoneNumber), Email(email) {}

    virtual void Display_Info(){
        cout << "Name: " << Name << endl;
        cout << "ID: " << Id << endl;
        cout << "Address: " << Address << endl;
        cout << "Phone Number: " << PhoneNumber << endl;
        cout << "Email: " << Email << endl;
    }

    void UpdateInfo(string name, int id, string address, string phoneNumber, string email){
        Name = name;
        Id = id;
        Address = address;
        PhoneNumber = phoneNumber;
        Email = email;
    }

};

class Student : public Person {
private:
    string CoursesEnrolled[5];
    double GPA;
    int EnrollmentYear;
    int CourseCount;

public:
    Student(string name, int id, string address, string phoneNumber, string email, string courses[], int courseCount, double gpa, int enrollmentYear): Person(name, id, address, phoneNumber, email), GPA(gpa), EnrollmentYear(enrollmentYear), CourseCount(courseCount){
        for (int i = 0; i < courseCount; i++)
            CoursesEnrolled[i] = courses[i];
    }

    void Display_Info() override{
        cout << "Student Information:" << endl;
		cout << "Name: " << Name << endl; 
		cout << "Id: " << Id << endl;
		cout << "Address: " << Address << endl;
		cout << "Phone Number"<< PhoneNumber << endl;        cout << "GPA: " << GPA << endl;
        cout << "Enrollment Year: " << EnrollmentYear << endl;
        cout << "Courses Enrolled: ";
        for (int i = 0; i < CourseCount; i++)
            cout << CoursesEnrolled[i] << " ";
        cout << endl;
    }
};

class Professor : public Person{
private:
    string Department;
    string CoursesTaught[5];
    int CourseCount;
    double Salary;

public:
    Professor(string name, int id, string address, string phoneNumber, string email, string department, string courses[], int courseCount, double salary): Person(name, id, address, phoneNumber, email), Department(department), CourseCount(courseCount), Salary(salary){
        for (int i = 0; i < courseCount; i++)
            CoursesTaught[i] = courses[i];
    }

    void Display_Info() override{
        cout << "Professor Information:" << endl;
        cout << "Staff Information:" << endl;
		cout << "Name: " << Name << endl; 
		cout << "Id: " << Id << endl;
		cout << "Address: " << Address << endl;
		cout << "Phone Number"<< PhoneNumber << endl;
		cout << "Department: " << Department << endl;
        cout << "Salary: " << Salary << endl;
        cout << "Courses Taught: ";
        for (int i = 0; i < CourseCount; i++)
            cout << CoursesTaught[i] << " ";
        cout << endl;
    }
};

class Staff : public Person {
private:
    string Department;
    string Position;
    double Salary;

public:
    Staff(string name, int id, string address, string phoneNumber, string email, string department, string position, double salary): Person(name, id, address, phoneNumber, email), Department(department), Position(position), Salary(salary) {}

    void Display_Info() override{
        cout << "Staff Information:" << endl;
		cout << "Name: " << Name << endl; 
		cout << "Id: " << Id << endl;
		cout << "Address: " << Address << endl;
		cout << "Phone Number"<< PhoneNumber << endl;
        cout << "Department: " << Department << endl;
        cout << "Position: " << Position << endl;
        cout << "Salary: " << Salary << endl;
    }
};

class Course {
private:
    string CourseId;
    string CourseName;
    int Credits;
    string Instructor;
    string Schedule;
    string RegisteredStudents[10];
    int StudentCount;

public:
    Course(string courseId, string courseName, int credits, string instructor, string schedule): CourseId(courseId), CourseName(courseName), Credits(credits), Instructor(instructor), Schedule(schedule), StudentCount(0){}

    void RegisterStudent(string studentName){
        if (StudentCount < 10){
            RegisteredStudents[StudentCount++] = studentName;
            cout <<"Student Name: " << studentName << endl;
			cout <<"Course Name: " << CourseName << endl;
        }
		else{
            cout << "Course full! Cannot register more students." << endl;
        }
    }

    void CalculateGrades(){
        cout << "Calculating grades" << CourseName<< endl;
    }

    void DisplayCourse(){
        cout << "Course ID: " << CourseId << endl;
        cout << "Course Name: " << CourseName << endl;
        cout << "Credits: " << Credits << endl;
        cout << "Instructor: " << Instructor << endl;
        cout << "Schedule: " << Schedule << endl;
        cout << "Registered Students: ";
        for (int i = 0; i < StudentCount; i++)
            cout << RegisteredStudents[i] << " ";
        cout << endl;
    }
};

int main(){
    string studentCourses[] = {"Math", "Physics"};
    Student student1("Zainab", 1, "Karachi", "1234567890", "zainab@email.com", studentCourses, 2, 3.8, 2023);
    
    string professorCourses[] = {"Math101", "Calculus101"};
    Professor professor1("Dr. Ali", 100, "Karachi", "0987654321", "ali@email.com", "Mathematics", professorCourses, 2, 75000);

    Staff staff1("Sara", 200, "Karachi", "1122334455", "sara@email.com", "Administration", "Registrar", 50000);

    Course course1("C101", "Math101", 3, "Dr. Ali", "Mon-Wed 10:00-12:00");

    student1.Display_Info();
    professor1.Display_Info();
    staff1.Display_Info();

    course1.RegisterStudent("Zainab");
    course1.RegisterStudent("John");
    course1.DisplayCourse();
    course1.CalculateGrades();

    return 0;
}
