#include <stdio.h>
#include <string.h>
typedef struct Day {
	int ngay ;
	int thang ;
	int nam ;
} Date ;
typedef struct Order {
	char nameOder[20] ;
	char namePersion[30] ;
	Date day ; 
	float totalAmount ;
	char status[20] ;
	int ID ;
} Oder ;
void input ( Oder *conbo , int sizeConbo ) {
	int i , c;
	for ( i=0 ; i<sizeConbo ; i++ ) {
		conbo[i].ID = i + 1 ;
		printf ("nhap ten don hang %d : ", conbo[i].ID) ;
		fgets ( conbo[i].nameOder , 30 , stdin ) ;
		conbo[i].nameOder[strcspn(conbo[i].nameOder , "\n")] = '\0' ;
		printf ("ten khach hang %d : " , conbo[i].ID);
		fgets ( conbo[i].namePersion , 50 , stdin ) ;
		conbo[i].namePersion[strcspn(conbo[i].namePersion , "\n")] = '\0' ;
		printf ("ngay : ");
		scanf ("%d" , &conbo[i].day.ngay );
		printf ("tnag : ");
		scanf ("%d" , &conbo[i].day.thang );
		printf ("nam : ") ;
		scanf ("%d" , &conbo[i].day.nam ) ;
		while (( c = getchar()) != '\n' && c != EOF ) ;
		printf ("nhap tong so tien cua don hang %d : " , conbo[i].ID) ;
		scanf ("%f" , &conbo[i].totalAmount );
		while (( c = getchar()) != '\n' && c != EOF ) ;
		printf ("trang thai don hang %d : " , conbo[i].ID) ;
		fgets ( conbo[i].status , 10 , stdin ) ;
		conbo[i].status[strcspn(conbo[i].status , "\n")] = '\0' ;
		while (( c = getchar()) != '\n' && c != EOF ) ;
		printf ("\n") ;
	}
}
void output ( Oder *conbo , int size ) {
	int i ;
	printf ("__________________________________________________________________________________________________________________\n") ;
	printf ("| ma van don | khach hang                   | don hang           | ngay/thang/nam | tien | trang thai           |\n") ;
	for ( i=0 ; i<size ; i++ ) {
		printf ("| ID%-8d | %-28s | %-18s | %-4d/%-4d/%-4d   | %.0f | %-18s |\n" , conbo[i].ID , conbo[i].namePersion , conbo[i].nameOder ,
		conbo[i].day.ngay , conbo[i].day.thang , conbo[i].day.nam , conbo[i].totalAmount , conbo[i].status) ;
	}
	printf ("------------------------------------------------------------------------------------------------------------------\n") ;
}
void update ( Oder *conbo , int size ) {
	int i , flag = 0 , up ;
	printf ("nhap ID don hang cua ban muon cap nhat : ") ;
	scanf ("%d" , &up ) ;
	getchar () ; 
	for ( i=0 ; i<size ; i++ ) {
		if ( up == conbo[i].ID ) {
			printf ("don hang %s ban muon cap nhat trang thai %s -> " , conbo[i].nameOder , conbo[i].status ) ;
			fgets ( conbo[i].status , 20 , stdin ) ;
			conbo[i].status[strcspn( conbo[i].status , "\n")] = '\0' ;
		}
	}
}
void seach ( Oder *conbo , int size ) {
	int i , seach ;
	printf ("nhap ma don hang : ") ;
	scanf ("%d" , &seach) ;
	getchar () ;
	for ( i=0 ; i < size ; i++ ) {
		if ( seach == conbo[i].ID ) {
			printf ("__________________________________________________________________________________________________________________\n") ;
			printf ("| ID%-8d | %-28s | %-18s | %-4d/%-4d/%-4d   | %.0f | %-18s |\n" , conbo[i].ID , conbo[i].namePersion , conbo[i].nameOder ,
            conbo[i].day.ngay , conbo[i].day.thang , conbo[i].day.nam , conbo[i].totalAmount , conbo[i].status) ;
            printf ("------------------------------------------------------------------------------------------------------------------\n") ;
		}
	}
}
void xapsep ( Oder *conbo , int size ) {
	int i , j ;
	Oder temp ;
	for ( i=0 ; i<size - 1 ; i++ ) {
		for ( j=0 ; j<size - 1 - i ; j++ ) {
			if ( conbo[j].totalAmount > conbo[j+1].totalAmount ) {
				temp = conbo[j] ;
				conbo[j] = conbo[j+1] ;
				conbo[j+1] = temp ;
			}
		}
	}
}
int main() {
	int size = 5 , choi , c , flag = 0 ;
	printf ("so luong don hang : ") ;
	scanf ("%d" , &size ) ;
	while (( c = getchar()) != '\n' && c != EOF ) ;
	Oder conbo[size] ;
	while ( size <= 0 ) {
		printf ("thong tin khong hop le, vui long nhap lai :  ") ;
		scanf ("%d" , &size ) ;
	    while (( c = getchar()) != '\n' && c != EOF ) ;
	}
	do {
		printf ("1: nhap thong tin don hang \n");
		printf ("2: hien thi thong tin don hang \n");
		printf ("3: cap nhat trang thai don hang \n");
		printf ("4: xoa don hang \n") ;
		printf ("5: sap xep don hang \n") ;
		printf ("6: tim kim don hang theo ma don hang \n") ;
		printf ("7:           OUT\n") ;
		printf ("      lua chon cua ban : ") ;
		scanf ("%d" , &choi ) ;
		while (( c = getchar()) != '\n' && c != EOF) ;
		switch ( choi ) {
			case 1:
				flag = 1 ;
				input ( conbo , size ) ; 
				break ;
			case 2:
				if ( flag == 0 ) {
					printf ("                            khong co don hang \n") ;
					break ;
				}
				output ( conbo , size ) ;
				break ;
			case 3:
				if ( flag == 0 ) {
					printf ("                            khong co don hang \n") ;
					break ;
				}
				break ;
			case 4:
				if ( flag == 0 ) {
					printf ("                            khong co don hang \n") ;
					break ;
				}
				break ;
			case 5:
				if ( flag == 0 ) {
					printf ("                            khong co don hang \n") ;
					break ;
				}
				xapsep ( conbo , size ) ;
				break ;
			case 6:
				if ( flag == 0 ) {
					printf ("                            khong co don hang \n") ;
					break ;
				}
				seach ( conbo , size ) ;
				break ;
		}
	} while ( choi != 7 ) ;
}
