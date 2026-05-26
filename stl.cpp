#include <iostream>
#include <vector>
#include <string>

using namespace std;



class Lesson
{
private:
    static int counter;

    int id;
    string name;

public:

    Lesson() {}

    Lesson(string name)
    {
        id = ++counter;
        this->name = name;
    }

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    void setName(string name)
    {
        this->name = name;
    }

    void show()
    {
        cout << "Lesson ID: " << id << endl;
        cout << "Lesson Name: " << name << endl;
    }
};

int Lesson::counter = 0;



class Exam
{
private:
    static int counter;

    int id;

    Lesson lesson;

    double point;

public:

    Exam() {}

    Exam(Lesson lesson, double point)
    {
        id = ++counter;

        this->lesson = lesson;
        this->point = point;
    }

    int getId()
    {
        return id;
    }

    Lesson getLesson()
    {
        return lesson;
    }

    double getPoint()
    {
        return point;
    }

    void setLesson(Lesson lesson)
    {
        this->lesson = lesson;
    }

    void setPoint(double point)
    {
        this->point = point;
    }

    void show()
    {
        cout << "Exam ID: " << id << endl;

        cout << "Lesson: "
            << lesson.getName() << endl;

        cout << "Point: "
            << point << endl;
    }
};

int Exam::counter = 0;



class BankCard
{
private:
    static int counter;

    int id;

    long long code;

    string password;

    double balance;

    int expired_month;

    int expired_year;

public:

    BankCard() {}

    BankCard(
        long long code,
        string password,
        double balance,
        int expired_month,
        int expired_year)
    {
        id = ++counter;

        this->code = code;
        this->password = password;
        this->balance = balance;

        this->expired_month = expired_month;
        this->expired_year = expired_year;
    }

    int getId()
    {
        return id;
    }

    long long getCode()
    {
        return code;
    }

    string getPassword()
    {
        return password;
    }

    double getBalance()
    {
        return balance;
    }

    int getExpiredMonth()
    {
        return expired_month;
    }

    int getExpiredYear()
    {
        return expired_year;
    }

    void setCode(long long code)
    {
        this->code = code;
    }

    void setPassword(string password)
    {
        this->password = password;
    }

    void setBalance(double balance)
    {
        this->balance = balance;
    }

    void setExpiredMonth(int expired_month)
    {
        this->expired_month = expired_month;
    }

    void setExpiredYear(int expired_year)
    {
        this->expired_year = expired_year;
    }

    void show()
    {
        cout << "Card ID: "
            << id << endl;

        cout << "Balance: "
            << balance << endl;
    }
};

int BankCard::counter = 0;



class Student
{
private:
    static int counter;

    int id;

    string name;
    string surname;
    string specialty;

    double score;
    double money;

    BankCard bankCard;

    vector<Exam> exams;

public:

    Student() {}

    Student(
        string name,
        string surname,
        string specialty,
        double score,
        double money,
        BankCard bankCard)
    {
        id = ++counter;

        this->name = name;
        this->surname = surname;
        this->specialty = specialty;

        this->score = score;
        this->money = money;

        this->bankCard = bankCard;
    }

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    string getSurname()
    {
        return surname;
    }

    string getSpecialty()
    {
        return specialty;
    }

    double getScore()
    {
        return score;
    }

    double getMoney()
    {
        return money;
    }

    BankCard getBankCard()
    {
        return bankCard;
    }

    vector<Exam> getExams()
    {
        return exams;
    }

    void setName(string name)
    {
        this->name = name;
    }

    void setSurname(string surname)
    {
        this->surname = surname;
    }

    void setSpecialty(string specialty)
    {
        this->specialty = specialty;
    }

    void setScore(double score)
    {
        this->score = score;
    }

    void setMoney(double money)
    {
        this->money = money;
    }

    void setBankCard(BankCard bankCard)
    {
        this->bankCard = bankCard;
    }

    void addExam(Exam exam)
    {
        exams.push_back(exam);
    }

    void showBalance()
    {
        cout << name
            << " balance: "
            << bankCard.getBalance()
            << endl;
    }

    void show()
    {
        cout << "\n===== STUDENT =====\n";

        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Surname: " << surname << endl;
        cout << "Specialty: " << specialty << endl;
        cout << "Score: " << score << endl;

        cout << "\nExams:\n";

        for (auto exam : exams)
        {
            exam.show();
            cout << endl;
        }
    }
};

int Student::counter = 0;



class Group
{
private:
    static int counter;

    int id;

    string name;

    vector<Student*> students;

    vector<Lesson> lessons;

public:

    Group() {}

    Group(string name)
    {
        id = ++counter;

        this->name = name;
    }

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    vector<Student*> getStudents()
    {
        return students;
    }

    vector<Lesson> getLessons()
    {
        return lessons;
    }

    void setName(string name)
    {
        this->name = name;
    }

    void addStudent(Student* student)
    {
        students.push_back(student);
    }

    void addLesson(Lesson lesson)
    {
        lessons.push_back(lesson);
    }

    void show()
    {
        cout << "\n===== GROUP =====\n";

        cout << "ID: "
            << id << endl;

        cout << "Group Name: "
            << name << endl;

        cout << "\nStudents:\n";

        for (auto student : students)
        {
            cout << student->getName()
                << " "
                << student->getSurname()
                << endl;
        }

        cout << "\nLessons:\n";

        for (auto lesson : lessons)
        {
            cout << lesson.getName()
                << endl;
        }
    }
};

int Group::counter = 0;



class Teacher
{
private:
    static int counter;

    int id;

    string name;
    string surname;

    int age;

    vector<Group> groups;

    string department;

    double salary;

    BankCard bankCard;

public:

    Teacher() {}

    Teacher(
        string name,
        string surname,
        int age,
        string department,
        double salary,
        BankCard bankCard)
    {
        id = ++counter;

        this->name = name;
        this->surname = surname;

        this->age = age;

        this->department = department;

        this->salary = salary;

        this->bankCard = bankCard;
    }

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    string getSurname()
    {
        return surname;
    }

    int getAge()
    {
        return age;
    }

    string getDepartment()
    {
        return department;
    }

    double getSalary()
    {
        return salary;
    }

    BankCard getBankCard()
    {
        return bankCard;
    }

    vector<Group> getGroups()
    {
        return groups;
    }

    void setName(string name)
    {
        this->name = name;
    }

    void setSurname(string surname)
    {
        this->surname = surname;
    }

    void setAge(int age)
    {
        this->age = age;
    }

    void setDepartment(string department)
    {
        this->department = department;
    }

    void setSalary(double salary)
    {
        this->salary = salary;
    }

    void setBankCard(BankCard bankCard)
    {
        this->bankCard = bankCard;
    }

    void addGroup(Group group)
    {
        groups.push_back(group);
    }

    void show()
    {
        cout << "\n===== TEACHER =====\n";

        cout << "ID: "
            << id << endl;

        cout << "Name: "
            << name << endl;

        cout << "Surname: "
            << surname << endl;

        cout << "Department: "
            << department << endl;

        cout << "Salary: "
            << salary << endl;
    }
};

int Teacher::counter = 0;



class Bank
{
private:
    static int counter;

    int id;

    vector<BankCard> bankCards;

public:

    Bank()
    {
        id = ++counter;
    }

    int getId()
    {
        return id;
    }

    vector<BankCard> getBankCards()
    {
        return bankCards;
    }

    void addCard(BankCard card)
    {
        bankCards.push_back(card);
    }

    void showAllCards()
    {
        for (auto card : bankCards)
        {
            card.show();
            cout << endl;
        }
    }
};

int Bank::counter = 0;



class University
{
private:
    static int counter;

    int id;

    string name;

    vector<Teacher> teachers;

    vector<Student> students;

public:

    University() {}

    University(string name)
    {
        id = ++counter;

        this->name = name;
    }

    int getId()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    vector<Teacher> getTeachers()
    {
        return teachers;
    }

    vector<Student> getStudents()
    {
        return students;
    }

    void setName(string name)
    {
        this->name = name;
    }

    void addStudent(Student student)
    {
        students.push_back(student);
    }

    void addTeacher(Teacher teacher)
    {
        teachers.push_back(teacher);
    }

    double getUniversityScore()
    {
        double sum = 0;

        for (auto student : students)
        {
            sum += student.getScore();
        }

        return sum / students.size();
    }

    void showAllStudents()
    {
        cout << "\n===== ALL STUDENTS =====\n";

        for (auto student : students)
        {
            student.show();
        }
    }

    void getPayment()
    {
        double teacherSalary = 0;
        double studentMoney = 0;

        for (auto teacher : teachers)
        {
            teacherSalary += teacher.getSalary();
        }

        for (auto student : students)
        {
            studentMoney += student.getMoney();
        }

        cout << "\n===== PAYMENTS =====\n";

        cout << "Teachers Salary: "
            << teacherSalary << endl;

        cout << "Students Scholarship: "
            << studentMoney << endl;

        cout << "Total Payment: "
            << teacherSalary + studentMoney
            << endl;
    }

    void show()
    {
        cout << "\n===== UNIVERSITY =====\n";

        cout << "ID: "
            << id << endl;

        cout << "Name: "
            << name << endl;

        cout << "Students Count: "
            << students.size() << endl;

        cout << "Teachers Count: "
            << teachers.size() << endl;
    }
};

int University::counter = 0;



int main()
{
    Lesson l1("Math");
    Lesson l2("Programming");

    Exam e1(l1, 95);
    Exam e2(l2, 88);

    BankCard sCard(
        1111222233334444,
        "stu123",
        1200,
        5,
        2028);

    BankCard tCard(
        5555666677778888,
        "teach123",
        4500,
        7,
        2029);

    Student s1(
        "Yusuf",
        "Aliyev",
        "Computer Science",
        91,
        300,
        sCard);

    s1.addExam(e1);
    s1.addExam(e2);

    Group g1("FSDA_24_2");

    g1.addStudent(&s1);

    g1.addLesson(l1);
    g1.addLesson(l2);

    Teacher t1(
        "Kamran",
        "Mammadov",
        40,
        "IT",
        2500,
        tCard);

    t1.addGroup(g1);

    University u1("ADA University");

    u1.addStudent(s1);

    u1.addTeacher(t1);

    u1.show();

    cout << endl;

    u1.showAllStudents();

    cout << endl;

    g1.show();

    cout << endl;

    t1.show();

    cout << endl;

    s1.showBalance();

    cout << endl;

    cout << "University Average Score: "
        << u1.getUniversityScore()
        << endl;

    u1.getPayment();

    return 0;
}