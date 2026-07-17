#include <stdio.h>
#include<string.h>

#define MAX_STUDENTS 50

 struct dob {
    int year;
    int month;
    int day;

  };

  struct Submarks
{
    float C_maths;
    float Chem;
    float phy;
};
 

struct Student {
   char Fname[25];
   char Lname[25];
   char address[100];
   struct dob birthday;
   char gender;
   char studentID[10];
   char studentcontact[11];
   struct Submarks marks;

};
 


 struct Student student[MAX_STUDENTS];

 //funnction declarations

int studnet_Registration();

int subject_marks();

int student_details();

int Zscore_calculation();




int main(){

   while(1){
     printf("<-----------------------Z score calculation--------------------->\n\n");
    int choice,a;
    printf("1. Student Registration\n");
    printf("2. Subject marks\n");
    printf("3. Student details\n");
    printf("4. Z score calculation\n\n");
    printf("Enter your choice: ");
    
    scanf("%d",&choice);
    getchar(); 
    switch(choice){
        case 1:
              studnet_Registration();
           break;
        case 2:
                subject_marks();
            break;
        case 3:
               student_details();
            break;
        case 4:
                Zscore_calculation();
                 break;
        default:
            printf("Invalid choice!\n");  
     }

   }

   
    return 0;
}   

int studnet_Registration(){
    int i;
    char choice;
    for(i=0;i<MAX_STUDENTS;i++){
        printf("\nEnter first name: ");
        fgets(student[i].Fname,sizeof(student[i].Fname),stdin);
        student[i].Fname[strcspn(student[i].Fname,"\n")]='\0';
       

        printf("Enter last name: ");
        fgets(student[i].Lname,sizeof(student[i].Lname),stdin);
        student[i].Lname[strcspn(student[i].Lname,"\n")]='\0';
        

        printf("Enter address: ");
        fgets(student[i].address,sizeof(student[i].address),stdin);
        student[i].address[strcspn(student[i].address,"\n")]='\0';
        
        
        printf("Enter birthday\n");

        printf("Year: ");
        scanf(" %d",&student[i].birthday.year);
        getchar();
        printf("Month: ");
        scanf(" %d",&student[i].birthday.month);
        getchar();
        printf("Day: ");
        scanf(" %d",&student[i].birthday.day);
        getchar();


        printf("Enter gender (M/F): ");
        scanf(" %c",&student[i].gender); 
        getchar();


        printf("Enter studentID: ");
        scanf("%s",student[i].studentID);
        getchar();


        printf("Enter contact number: ");
        scanf("%s",student[i].studentcontact);
        getchar();


        printf("Student %d registration successful!\n\n", i + 1);

        if(i<MAX_STUDENTS-1){
            printf("Do you want to register another student? (Y/N): ");
            scanf(" %c",&choice);
            getchar();
            if(choice=='N' || choice=='n'){
                break;
            }
        }

    }
    return 0;

}



int subject_marks(){
    int i;
   char Sid[10];
    printf("Enter student ID: ");
    scanf("%s",Sid);
    getchar();

for( i=0;i<MAX_STUDENTS;i++){
    if(strcmp(Sid,student[i].studentID)==0){

        printf("Enter marks of %s\n",student[i].Fname);
            printf("Enter Combined Maths marks: ");
            scanf("%f",&student[i].marks.C_maths);
            getchar();
    
            printf("Enter Chemistry marks: ");
            scanf("%f",&student[i].marks.Chem);
            getchar();

           printf("Enter Physics marks: ");
           scanf("%f",&student[i].marks.phy);
           getchar();
           break;
      }
   
       
}
     if(strcmp(Sid,student[i].studentID)!=0){

        printf("Student ID not found!!\n\n");
    }


return 0;
}

int student_details(){

char Sid[10];
int i,j;


 printf("ENTER STUDENT ID of student to view details: ");
    scanf("%s",Sid);
    getchar();

for(i=0;i<MAX_STUDENTS;i++){
   
 
     if(strcmp(Sid,student[i].studentID)==0){

        printf("First Name: %s\n",student[i].Fname);
        printf("Last Name: %s\n",student[i].Lname);
        printf("Address: %s\n",student[i].address);
        printf("Date of Birth: %d-%d-%d\n",student[i].birthday.year,student[i].birthday.month,student[i].birthday.day);
        printf("Gender: %c\n",student[i].gender);
        printf("Contact Number: %s\n",student[i].studentcontact);

        printf("Subject                   marks\n");

        printf("Combined Maths            %.2f \n",student[i].marks.C_maths);
        printf("Chemistry                 %.2f \n",student[i].marks.Chem);
        printf("Physics                   %.2f \n",student[i].marks.phy);
        
        break;
       
    }

    
 }
    if(strcmp(Sid,student[i].studentID)!=0){
    
        printf("Student ID not found!!\n\n");
        

    }

   

  return 0;  
}

int Zscore_calculation(){
    int i;
    float Z_cmaths, Z_chem, Z_phy,overall_Z;                                //Subject Z-score=(marks-mean)/stdev
    float mean_cmaths=51.20, mean_chem=49.50, mean_phy=47.80;       
    float stdev_cmaths=19.40, stdev_chem=19.00, stdev_phy=18.10;       //stdev=standard deviation

    char Sid[10];
    printf("Enter student ID to calculate z-score: ");
    scanf("%s",Sid);
    getchar();

    for(i=0;i<MAX_STUDENTS;i++){
        if(strcmp(Sid,student[i].studentID)==0){
            printf("Subject                   marks \n");
            printf("Combined Maths            %.2f \n",student[i].marks.C_maths);
            printf("Chemistry                 %.2f \n",student[i].marks.Chem);
            printf("Physics                   %.2f \n",student[i].marks.phy);

            Z_cmaths=(student[i].marks.C_maths-mean_cmaths)/stdev_cmaths;
            Z_chem=(student[i].marks.Chem-mean_chem)/stdev_chem;
            Z_phy=(student[i].marks.phy-mean_phy)/stdev_phy;

            printf("\n--------Z-score for each subject---------\n");
            printf("Subject                   Z-score \n");
            printf("Combined Maths            %.2f \n",Z_cmaths);
            printf("Chemistry                 %.2f \n",Z_chem); 
            printf("Physics                   %.2f \n",Z_phy);

            printf("\n--------Overall Z-score---------\n");

            overall_Z=(Z_cmaths+Z_chem+Z_phy)/3;

            printf("Overall Z-score of student %s: %.2f\n",student[i].studentID,overall_Z);
            break;


        }
    }
    if(strcmp(Sid,student[i].studentID)!=0){

        printf("Student ID not found!!\n\n");
    }



    return 0;
}