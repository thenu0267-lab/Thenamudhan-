#include <stdio.h>
structStudent{
int rollno;
char name[50];
float mark;
};
union Contact{
char phone[15];
char email[50];
};
int main() {
structStudents;
union Contact c;
FILE *fp;
printf("Enterstudent roll number: "); scanf("%d", &s.rollno);
printf("Enterstudent name: "); scanf("%s", s.name);
printf("Enterstudent mark: "); scanf("%f", &s.mark);
printf("Enterphone number: "); scanf("%s", c.phone);
fp=fopen("student.txt", "w"); 
if(fp==NULL)
{ 
printf("Unableto open file."); 
return 0;
}
fprintf(fp,"RollNumber:%d\n", s.rollno); 
fprintf(fp,"Name
fprintf(fp,"Mark
fprintf(fp,"Phone
fclose(fp);
printf("\nStudentdetailswritten to file successfully.\n");
fp=fopen("student.txt","r"); 
if(fp == NULL) {
printf("Unabletoopenfile.");
return 0;
}
printf("\n-----STUDENTDETAILS -----\n");
while(fscanf(fp,"%[^\n]%*c", s.name) == 1) { 
}
printf("\n-----STUDENTDETAILS -----\n");
while(fscanf(fp,"%[^\n]%*c", s.name) == 1) { 
printf("%s\n", s.name);
}
fclose(fp);
return 0;
}
