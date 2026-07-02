// student management system
#include <iostream>
#include <fstream>
using namespace std;
//global variables 
   string name[100],branch[100];
   int age[100],roll_no[100],semester[100];
   float cgpa[100],attendance[100];
   int total_students=0;
   const int MAX=100;
   
  void saveStudents(){
    ofstream file("student.txt");
    file<<total_students<<endl;
    for(int i=0;i<total_students;i++){
        file<<roll_no[i]<<endl;
        file<<name[i]<<endl;
        file<<branch[i]<<endl;
        file<<age[i]<<endl;
        file<<semester[i]<<endl;
        file<<attendance[i]<<endl;
        file<<cgpa[i]<<endl;
       
    }
    file.close();
}
void loadStudents(){
    ifstream file("student.txt");
    if(!file){
        return;
    }
    file>>total_students;
    file.ignore();
    
    for(int i=0;i<total_students;i++){
        file>>roll_no[i];
        file.ignore();
       getline(file,name[i]);
        getline(file,branch[i]);
        
        file>>age[i];
        file>>semester[i];
        file>>attendance[i];
        file>>cgpa[i];
        file.ignore();
    }
     file.close();
}
void addStudent(){
    int n;
   cout<<"how many students do you want to add?\n";
   cin>>n;
    if(total_students+n>MAX){
    cout<<"maximum limit of students reached!\n";
    return;
   }
for(int i=0;i<n;i++){
    cout<<"enter the roll no of the student:"<<i+1<<endl;
    cin>>roll_no[total_students];
    cin.ignore();
    cout<<"enter the name of the student:"<<i+1<<endl;
    getline(cin,name[total_students]);
    cout<<"enter the branch of the student:"<<i+1<<endl;
    getline(cin,branch[total_students]);
    cout<<"enter the age of the student:"<<i+1<<endl;
    cin>>age[total_students];
    cout<<"enter the semester of the student:"<<i+1<<endl;
    cin>>semester[total_students];
    cout<<"enter the cgpa of the student:"<<i+1<<endl;
    cin>>cgpa[total_students];
    cout<<"enter the attendence of the student:"<<i+1<<endl;
    cin>>attendance[total_students];
    total_students++;
}
cout<<"student added sucessfully\n";
saveStudents();
}
void viewStudents(){
    int n;
    if(total_students==0){
        cout<<"no students to display\n";
    }
    else if(total_students!=0){
        for(int i=0;i<total_students;i++){
            cout<<"----------------"<<endl;
            cout<<"roll_no: "<<roll_no[i]<<endl;
            cout<<"name: "<<name[i]<<endl;
            cout<<"branch: "<<branch[i]<<endl;
            cout<<"age: "<<age[i]<<endl;
            cout<<"semester: "<<semester[i]<<endl;
            cout<<"cgpa: "<<cgpa[i]<<endl;
            cout<<"attendance: "<<attendance[i]<<endl;
        }
    }
}
void SearchStudent(){
    int n,roll;
    if(total_students==0){
        cout<<"error! no student data available\n";
    }
    else if(total_students!=0){
        cout<<"enter the roll number of the student to be searched:"<<endl;
        cin>>roll;
        for(int i=0;i<total_students;i++){
            if(roll==roll_no[i]){
            cout<<"name: "<<name[i]<<endl;
            cout<<"branch: "<<branch[i]<<endl;
            cout<<"age: "<<age[i]<<endl;
            cout<<"semester: "<<semester[i]<<endl;
            cout<<"cgpa: "<<cgpa[i]<<endl;
            cout<<"attendance: "<<attendance[i]<<endl;
            }
        }
    }
}
void updateStudent(){
    int roll;
    cout<<"enter the roll number of the student to be updated: "<<endl;
    cin>>roll;
     if(total_students==0){
        cout<<"error! no student data available\n";
    }
    for(int i=0;i<total_students;i++){
         if(roll==roll_no[i]){
            cin.ignore();
            cout<<"enter a new name: ";
            getline(cin,name[i]);
            cout<<"branch: ";
            getline(cin,branch[i]);
            cout<<"age: ";
            cin>>age[i];
            cout<<"semester: ";
            cin>>semester[i];
            cout<<"cgpa: ";
            cin>>cgpa[i];
            cout<<"attendance: ";
            cin>>attendance[i];
            }
            
    }
    cout<<"the student has been updated sucessfully";
    saveStudents();
}
void deleteStudent(){
    int roll;
    cout<<"enter the roll number of the student to be deleted: "<<endl;
    cin>>roll;
     if(total_students==0){
        cout<<"error! no student data available\n";
    }
    for(int i=0;i<total_students;i++){ //search for the roll number
         if(roll==roll_no[i]){
            //deletes the student data and shifts left the remaining data
            for(int j=i;j<total_students-1;j++){
            roll_no[j]=roll_no[j+1]; 
            name[j]=name[j+1];
            age[j]=age[j+1];
            branch[j]=branch[j+1];
            semester[j]=semester[j+1];
            cgpa[j]=cgpa[j+1];
            attendance[j]=attendance[j+1];
            }
            }
    }
    total_students--;
    cout<<"the student has been deleted sucessfully";
    saveStudents();
    
}
void attendence(){
    cout << "Attendance feature coming soon.\n";
}
void Marks_Results(){
    cout << "marks result feature coming soon.\n";
}
void fees_management(){
    cout << "fees_management feature coming soon.\n";
}
void sort_records(){
    cout << "sort_records feature coming soon.\n";
}
void reports(){
    cout << "reports feature coming soon.\n";
}

int menuDriven(){
    int option;
    cout<<"=====STUDENT MANAGEMENT SYSTEM======"<<endl;
    cout<<"1. Add Student"<<endl;
    cout<<"2. view all students"<<endl;
    cout<<"3. Search Student"<<endl;
    cout<<"4. Update Student"<<endl;
    cout<<"5. Delete Student"<<endl;
    cout<<"6. Attendance"<<endl;
    cout<<"7. Marks & Results"<<endl;
    cout<<"8. Fee Management"<<endl;
    cout<<"9. sort records"<<endl;
    cout<<"10. Reports"<<endl;
    cout<<"11. Exit"<<endl;

cout<<"enter the option you will like to perform from the list(1-11): "<<endl;
    cin>>option;
    if(option<1||option>11){
        cout<<"error! please type a number between 1-11.\n";
    }
    return option;
}
int main() {
    string user_name,password;
    int option;
    loadStudents();
    //USERNAME AND PASSWORD FOR LOGIN
    cout<<"WELCOME TO THE STUDENT MANAGEMENT SYSTEM"<<endl;
    cout<<"enter your username: "<<endl;
    cin>>user_name;
    cout<<"enter your password: "<<endl;
    cin>>password;
    if(user_name== "Manipal" && password== "Manipal20"){
        cout<<"login sucessful\n";
        do{
        option=menuDriven();
         switch (option){
        case 1:
         addStudent();
         break;
        case 2:
        viewStudents();
        break;
        case 3:
        SearchStudent();
        break;
        case 4:
        updateStudent();
        break;
        case 5:
        deleteStudent();
        break;
        case 6:
        attendence();
        break;
        case 7:
        Marks_Results();
        break;
        case 8:
        fees_management();
        break;
        case 9:
       sort_records();
        break;
        case 10:
        reports();
        break;
         case 11:
        cout << "Thank you for using the Student Management System!\n";
        break;
       
    }
    }while(option!=11);
   
    }else{
         cout<<"login credentials are incorrect.Please try again\n";
    }
  
   
    return 0;
}
