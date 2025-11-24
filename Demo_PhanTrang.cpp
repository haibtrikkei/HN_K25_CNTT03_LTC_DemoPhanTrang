#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

typedef struct StudentStruct{
	char stuId[10],fullName[50], gender[7];
}Student;

Student listStudent[MAX];
int n_students = 0;
int page = 1;
int itemsPerPage = 3;

void displayStudents();

int main(){
	Student s1 = {"sv01","Nguyen Van Nam 1","Nam"};
	Student s2 = {"sv02","Nguyen Van Nam 2","Nu"};
	Student s3 = {"sv03","Nguyen Van Nam 3","Nam"};
	Student s4 = {"sv04","Nguyen Van Nam 4","Nu"};
	Student s5 = {"sv05","Nguyen Van Nam 5","Nu"};
	Student s6 = {"sv06","Nguyen Van Nam 6","Nam"};
	Student s7 = {"sv07","Nguyen Van Nam 7","Nu"};
	Student s8 = {"sv08","Nguyen Van Nam 8","Nam"};
	Student s9 = {"sv09","Nguyen Van Nam 9","Nu"};
	Student s10 = {"sv10","Nguyen Van Nam 10","Nam"};
	Student s11 = {"sv11","Nguyen Van Nam 11","Nu"};
	Student s12 = {"sv12","Nguyen Van Nam 12","Nam"};
	Student s13 = {"sv13","Nguyen Van Nam 13","Nam"};
	Student s14 = {"sv14","Nguyen Van Nam 14","Nu"};
	
	listStudent[0] = s1;
	listStudent[1] = s2;
	listStudent[2] = s3;
	listStudent[3] = s4;
	listStudent[4] = s5;
	listStudent[5] = s6;
	listStudent[6] = s7;
	listStudent[7] = s8;
	listStudent[8] = s9;
	listStudent[9] = s10;
	listStudent[10] = s11;
	listStudent[11] = s12;
	listStudent[12] = s13;
	listStudent[13] = s14;
	
	n_students = 14;
	
	displayStudents();
	return 0;
}

void displayStudents(){
	int noBack = 1;
	fflush(stdin);
	char answer;
	int start, end;	
	
	int totalPages = n_students/itemsPerPage + ((n_students%itemsPerPage==0)?0:1);
	
	while(noBack){
		printf("\nTong so trang: %d, thong tin sinh vien trang thu %d:\n",totalPages,page);
		for(int i=1;i<=51;i++){
		printf("-");
		}
		printf("\n|%-7s|%-30s|%-10s|\n","Ma SV","Ho va ten","Gioi tinh");
		for(int i=1;i<=51;i++){
			printf("-");
		}		
		
		for(int i= (page-1)*itemsPerPage;i<page*itemsPerPage;i++){	
			Student s = listStudent[i];
			if(i<n_students){				
				printf("\n|%-7s|%-30s|%-10s|\n",s.stuId,s.fullName,s.gender);
				for(int i=1;i<=51;i++){
					printf("-");
				}
			}			
		}
		
		int continueDisplay = 1;
		while(continueDisplay){
			printf("\nBan muon hien thi tiep (c/k)? ");
			answer = getchar();
			switch(answer){
				case 'c':
					do{
						printf("\nNhap so trang hien thi: ");
						scanf("%d",&page);
						if(page<1 || page>totalPages){
							printf("\nBan chi duoc nhap so trang tu 1 den %d",totalPages);
						}
					}while(page<1 || page>totalPages);
					
					fflush(stdin);
					continueDisplay = 0;
					break;
				case 'k':
					noBack = 0;
					continueDisplay = 0;
					break;
				default:
					printf("\nBan chon khong dung?");
			}	
		}		
	}	
}
