#include<stdio.h>
#include<string.h>
struct pat{
	int id;
	char name[50];
	int age;
	char disease[20];
	char doc_name[40];
	
};
int main(){
	struct pat p[5];
	int n=0,i,choice;
	int id;
	int found=0;
	printf("....HOSPITAL MANAGEMENT SYSTEM....\n");
	do{
		printf("1.ADD PATIENT\n");
		printf("2.SEARCH PATIENT\n");
		printf("3.DISPLAY ALL PATIENT\n");
		printf("Enter the choice \n");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Enter the patient id:\n");
				scanf("%d",&p[n].id);
				printf("Enter the patient name:\n");
				scanf(" %[^\n]",p[n].name);
				printf("Enter the patient age:\n");
				scanf("%d",&p[n].age);
				printf("Enter the patient disease:\n");
				scanf(" %[^\n]",p[n].disease);
				printf("Enter the doctor name:\n");
				scanf(" %[^\n]",p[n].doc_name);
				n++;
				break;
			case 2:
				printf("Enter the patient id\n");
				scanf("%d",&id);
				for(i=0;i<n;i++){
					if(p[i].id==id){
						printf("Patient name is %s\n",p[i].name);
						printf("Patient age is %d\n",p[i].age);
						printf("Patient is diagonsed with %s\n",p[i].disease);
						printf("Doctor assigned is %s\n",p[i].doc_name);
						found=1;
						break;
					}
				}
				if(found==0){
					printf("Patient not found\n");
					
				}
				break;
			case 3:
				printf("details of all patients:\n");
			for(i=0;i<n;i++){
			            printf("Patient name is %s\n",p[i].name);
						printf("Patient age is %d\n",p[i].age);
						printf("Patient is diagonsed with %s\n",p[i].disease);
						printf("Doctor assigned is %s\n",p[i].doc_name);
			}
			break;	
		}
		
	}while(choice!=4);
}