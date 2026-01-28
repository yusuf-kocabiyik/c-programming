#include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h> // random fonksiyonu bunun içinde
#include <math.h> 
#define pi 3.14
#include <time.h> //zamansal fonksiyonlar rand ile baðlantýlý 

int main(int argc, char **argv){
	int sayidizisi[10];
	srand(time(NULL));
	/*
	int sayidizisi[10]={1,2,3,4,5};
	//integer veri tipi 4 byte lýk yer kaplýyor
	
	
	printf("dizinin kapladigi alan:%d byte\n",sizeof(sayidizisi));
	printf("dizinin birinci elemaninin adresi:%#X ve degeri:%d\n",&sayidizisi[0],sayidizisi[0]);
	*/
	/*
	int sayidizisi[10];
	int i;
	for(i=0;i<10;i++){
		sayidizisi[i]=pow(i,2);
		printf("%d. eleman: %d \n",i+1,sayidizisi[i]);
		
	}
	*/
	// KAPSAMLI BÝR ÖRNEK
	/*
	int toplam=0,ortalama,i,enbuyuksayi,enkucuksayi;
	int kullanicigirisi;
	printf("lutfen bir sayi giriniz:");
	scanf("%d",&kullanicigirisi);
	
	for(i=0;i<10;i++){
		sayidizisi[i]=rand()%100;
		printf("%d\n",sayidizisi[i]);
	}
	enbuyuksayi=sayidizisi[0];
	enkucuksayi=sayidizisi[0];
	
	
	for(i=0;i<10;i++){
		if(enbuyuksayi<sayidizisi[i]){
			enbuyuksayi=sayidizisi[i];
		}
		if(enkucuksayi>sayidizisi[i]){
			enkucuksayi=sayidizisi[i];
		}
		toplam+=sayidizisi[i];
		printf("%d. eleman eklendi ve yeni toplam:%d\n",i+1,toplam);
	}
	ortalama=toplam/10;
	printf("dizinin ortalamasi:%d\n",ortalama);
	printf("dizinin en buyuk elemani:%d\n",enbuyuksayi);
	printf("dizinin en kucuk elemani:%d\n",enkucuksayi);
	for(i=0;i<10;i++){
		if(sayidizisi[i]%kullanicigirisi==0){
			printf("%d sayisi kullanicinin girdigi sayinin bir katidir\n",sayidizisi[i]);
		}
	
	}
*/	
	//satir sayýsý boþ geçilebilir sutun sayýsý boþ geçilemez.
	/*
	int ikiboyutludizi[10][10];
	int i,j;
	//i satirlarý j sutunlarý ifade ediyor
	/*
	for(i=0;i<10;i++){
		for(j=0;j<10;j++){
			printf("%d ",ikiboyutludizi[i][j]);
		
		}
		printf("\n");
		
	}
	*/
	/* 
	for(i=0;i<10;i++){
		for(j=0;j<10;j++){
			ikiboyutludizi[i][j]=i*j;
		}
	}
	/*
	for(i=0;i<10;i++){
		for(j=0;j<10;j++){
			if(i<=j){
				ikiboyutludizi[i][j]=1;
			}
			else{
				ikiboyutludizi[i][j]=0;
			}
		}
	}
	
	for(i=0;i<10;i++){
		for(j=0;j<10;j++){
			printf("%d ",ikiboyutludizi[i][j]);
		}
		printf("\n");
	}
	*/
	/*

int main(){
	//MATRYS TOPLAMA KODU
	int ilkMatris[5][5],ikinciMatris[5][5],toplamMatris[5][5],i,j;
	srand(time(NULL));
	printf("Ilk Matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			ilkMatris[i][j]=rand()%10;
			ikinciMatris[i][j]=rand()%10;
			printf("%d\t",ilkMatris[i][j]);
		}
		printf("\n");
	}
	printf("Ikinci Matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			printf("%d\t",ikinciMatris[i][j]);
		}
		printf("\n");
	}
	printf("Toplam Matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			toplamMatris[i][j]=ilkMatris[i][j]+ikinciMatris[i][j];
			printf("%d\t",toplamMatris[i][j]);
		}
		printf("\n");
	}
	
	
	
	//TRANSPOZ ALMA KODU
	
	int ilkMatris[5][5],transpozMatris[5][5],i,j;
	srand(time(NULL));
	printf("Ilk Matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			ilkMatris[i][j]=rand()%10;
			printf("%d\t",ilkMatris[i][j]);
		}
		printf("\n");
	}
	printf("Transpoz Matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			transpozMatris[i][j]=ilkMatris[j][i];
			printf("%d\t",transpozMatris[i][j]);
		}
		printf("\n");
	}
	
	*/
	
	//DEÐER ARAMA ALGORÝTMASI
	/*
	int dizi[10],i,aranandeger,bulundumu=0; // bulunursa 1 atanacak
	srand(time(NULL));
	printf("Dizi;\n");
	for(i=0;i<10;i++){
	dizi[i]=rand()%100;
	printf("%d ",dizi[i]);
		
	}
	printf("\nLütfen aranacak deðeri giriniz:");
	scanf("%d",&aranandeger);
	for(i=0;i<10;i++){
		if(dizi[i]==aranandeger){
			bulundumu=1;
			break;
			
		}	
	}
	if(bulundumu==1){
		printf("Aranan deger bulundu.");
	}
	else{
		printf("Aranan deger bulunamadý.");
	}
	
	*/
	//DÝZÝ SIRALAMA ARAYA SOKMA ALGORÝTMASI
	
	int dizi[1],i,j,eleman;
	srand(time(NULL));
	printf("Dizi\n");
	for(i=0;i<10;i++){
		dizi[i]=rand()%100;
		printf("%d ",dizi[i]);
		
	}	
	printf("\nsirali dizi:\n");
	for(i=1;i<10;i++){
		
		eleman=dizi[i];
		for(j=i-1;j>=0 && eleman<=dizi[j];j--){
			dizi[j+1]=dizi[j];
		}
		dizi[j+1]=eleman;
	
	}
	for(i=0;i<10;i++){
		printf("%d ",dizi[i]);
		
	}	
	
	
	/*
	int matrisA[5][5],matrisB[5][5],sonucmatris[5][5],i,j,k,toplam;
	srand(time(NULL));
	printf("ilk matris :\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			matrisA[i][j]=rand()%5; 
			matrisB[i][j]=rand()%5;//rastgele deðerler
			printf("%d\t",matrisA[i][j]);
		
		}
		printf("\n");
	
	}
	printf("ikinci matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			
			matrisB[i][j]=rand()%5;//rastgele deðerler
			printf("%d\t",matrisA[i][j]);
		
		}
		printf("\n");
	
	}
	printf("Sonuc matris:\n");
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			toplam=0;
			for(k=0;k<5;k++){
				toplam+=matrisA[i][k]*matrisB[k][j];
			}
			sonucmatris[i][j]=toplam;
			printf("%d\t",sonucmatris[i][j]);
		}	
		printf("\n");
	}
	
	*/	
	
	
	
	
	
	
	return 0;
}


