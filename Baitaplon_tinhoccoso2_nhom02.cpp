#include <stdio.h>
#include <math.h>
#include <string.h>

const int max_diem = 100; 
char ten_mon_hoc[max_diem][50];
float diem[max_diem];
int so_luong_mon =0;  

void nhap_danh_sach_diem();
void hien_thi_tat_ca_diem_cua_sinh_vien();

 

int main (){
	
	int choose; 
	
    do {
	
	 printf("\n======================MENU=======================\n");
	 printf("||1.Nhap danh sach diem mon hoc.               ||");
	 printf("\n||2.Hien thi tat ca diem cua sinh vien.        ||");
	 printf("\n||3.Hien thi diem cao nhat va thap nhat.       ||");
	 printf("\n||4.Them diem cho sinh vien.                   ||");
	 printf("\n||5.Xoa diem cua sinh vien.                    ||");
	 printf("\n||6.Tinh trung binh cong cac diem.             ||");
	 printf("\n||7.Loc tat ca cac diem >8.0.                  ||");
	 printf("\n||8.Thoat.                                     ||"); 
	 printf("\n=================================================\n"); 
	 printf("Hay nhap chuc nang ma ban can : ");
	 scanf("%d" , &choose); 
	
	 
	 switch( choose ){
	 	
	 	case 1 : 
	 	         nhap_danh_sach_diem(); 
		 break;
		case 2 : 
		         hien_thi_tat_ca_diem_cua_sinh_vien(); 
		 break; 
		case 3 : 
		 break;
		case 4 : 
		 break; 
		case 5 : 
		 break;
		case 6 : 
		 break; 
		case 7 : 
		 break;
		case 8 : 
		     printf("Cam on ban da su dung chuong trinh."); 
		 break; 
		default :
		 printf("Loi - xin vui long nhap tu 1 - 8 "); 
	 	
	 	
	 }  
	 
	 
    }while (choose != 8 ); 
}


void nhap_danh_sach_diem() {
	int n;    //so luong mon hoc muon them  
	printf("Hay nhap so luong mon hoc : ");
	scanf("%d" , &n ); 
	getchar(); 
	
	if ( so_luong_mon + n > max_diem  ){
		printf("Vuot qua so luong %d mon hoc !!!" , max_diem);
		return; 
	} 
	
	for ( int i = 0 ; i < n ; i++){
		printf("Mon hoc thu %d\n" , i + 1 );
	    printf("Ten mon hoc : ");
	    fgets( ten_mon_hoc[so_luong_mon] , 50 , stdin  ); 
	    ten_mon_hoc[so_luong_mon][strcspn(ten_mon_hoc[so_luong_mon], "\n")] = 0;
	    
	    printf("Nhap diem : ");
		scanf("%f" , &diem[so_luong_mon]); 
		getchar(); 
		
		so_luong_mon++; 
	} 
	
	printf("Da nhap thanh cong %d mon hoc " , n ); 
	
}


void hien_thi_tat_ca_diem_cua_sinh_vien(){
	if ( so_luong_mon == 0 ){
		printf("Danh sach diem trong " );
		return ; 
	} 
	printf("\n--------Danh sach diem mon hoc thu--------\n");
	for ( int i = 0 ; i < so_luong_mon ; i++){
		printf("\nMon hoc thu %d  " , i + 1  );  
		printf("\nTen mon hoc : %s" , ten_mon_hoc[i]);
		printf("\nDiem : %.2f" , diem[i]); 
	} 
} 

