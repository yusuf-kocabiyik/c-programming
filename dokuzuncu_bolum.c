#include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h> // random fonksiyonu bunun içinde
#include <math.h> 
#define pi 3.14
#include <time.h> //zamansal fonksiyonlar rand ile baðlantýlý 
#include <string.h>



	void selamla(char isim[15]){
	printf("Merhaba %s!\n",isim);
	
	}


	int toplama(int sayi1,int sayi2){
	return sayi1+sayi2;
	}

	char mytoupper(char ch){
	return ch-32;
	}


	/*  MAÝNÝN ALTINDA TANIMLANACAÐINDA  BU ÞEKÝLDE ÝMZA ATILIYOR
	
	void selamla(char []);  ÝMZASI ATILDI
	int toplama(int,int); ÝMZA
	char mytoupper(char); ÝMZA

	*/
	/*
	int sayiyazdir(int); //imza
	
	int main(int argc, char **argv){
	
	//	selamla("Yusuf");  

	/*
	int sonuc=toplama(3,5);  
	printf("sonuc : %d\n",sonuc);

	*/
	
	//printf("%c",mytoupper('y'));
	
	//sayiyazdir(10);
	/*
	
	printf("%d",faktoriyelhesapla(6));
	printf("\nkod buradan devam ediyor");
		
	return 0;
 }
 
 */
	/*
	int sayiyazdir(int sayi){
		if(sayi==0){
			return 0;
	 		
		}
		printf("%d ",sayi);
		sayiyazdir(sayi-1);
	}
	
	int faktoriyelhesapla(int sayi){
		if(sayi==0 || sayi==1){
		return 1;
				}
	int sonuc=sayi*faktoriyelhesapla(sayi-1);
	
	
	
	return sonuc;
		
	}
	*/
	/*
	void unlusayisibelirleme(char []);
	
	int main(int argc,char **argv){
	char kullanicigirisi[20];
	puts("lutfen unlu sayisi sayilacak stringi giriniz:");
	gets(kullanicigirisi);
	
	unlusayisibelirleme(kullanicigirisi);
	
	return 0;
	
	}
	
	void unlusayisibelirleme(char kullanicigirisi[]){
		int i=0,j; //unlu harf sayacým
		char unluharfler[]={'a','e','i','o','u','\0'};
		int unluharfsayilari[]={0,0,0,0,0};
		while(kullanicigirisi[i]!='\0'){
			
			for(j=0;j<5;j++){
				if(kullanicigirisi[i]==unluharfler[j]){
				break;	
				}
			}
			unluharfsayilari[j]+=1;
			i++;//UNUTMAYIN
		}
		for(i=0;i<5;i++){
		printf("%c karakteri %d defa geçmektedir.\n",unluharfler[i],unluharfsayilari[i]);
	}
	}
	
*/

	
	//ÖDEV SORULARI
/*
1.Soru->Dizide kaç adet karakter geçiyor(karakter sayysy anlamynda olmayacak) bunu sayan bir fonksiyon yazyn.
Örne?in stringimiz
	Su an bu dersi dinliyorum.-> ( S,u,a,n,b,d,e,r,s,i,l,y,o,m). Yani bir kere saydy?ymyz karakteri bir daha saymayaca?yz.
2.Soru->Recursive ?ekilde OBEB-OKEK fonksiyonu.
	GCD
3.Soru->Kullanycydan dizi alyp diagonallerindeki de?erlerin çarpymyny yapan fonksiyon yazynyz.
	1 2 3
	4 5 6
	7 8 9    1*5*9=45.
4.Soru->3.Soruda yapty?ymyz i?lemi bu sefer sa? üst kö?eden sol alt kö?eye yapan bir fonksiyon yazalym ve 3.Sorudaki fonksiyon ile ayny sonucu
veriyorsa true, de?ilse false döndürsün.
	1 2 3 
	4 5 6
	7 8 9	3*5*7=105.False
5.Soru->Kullanycydan bir dizi alyp dizinin satir ve sutunlarynyn toplamyny hesaplayyp yazdyran bir fonksiyon yazynyz.
	1 2 3
	4 5 6
	7 8 9
	1.Satyr toplamy:6
	2.Satyr toplamy:15
	3.Satyr toplamy:24
	1.Sutun toplamy:12
	2.Sutun toplamy:15
	3.Sutun toplamy:18
*/
	
/*	
//1.SORU
int diziKarakterSay(char kullaniciGirisi[]){
	char karakterler[26];// max kullanabilecek karakterleri.
	int i,j;//i ilk döngüm(kullaniciGirisi),j ikinci döngüm (karakterler icin)
	for(i=0;i<26;i++){
		karakterler[i]='$';// bos mu degil mi bunu sorgulamak icin.
	}
	i=0;//0a çektik.
	while(kullaniciGirisi[i]!='\0'){
		j=0;//ikinci.
		while(1){
			if(karakterler[j]=='$'){
				karakterler[j]=kullaniciGirisi[i];
				break;
			}
			else if(karakterler[j]==kullaniciGirisi[i]){
				break;
			}
			j++;
		}
		i++;	
	}
	for(i=0;i<26;i++){
		if(karakterler[i]=='$'){
			break;
		}
	}
	return i;

}


int main(){
	int ozelKarakterler=diziKarakterSay("ogunbirinci");
	printf("Gonderdiginiz string %d adet ozel karakter icermektedir.",ozelKarakterler);
	return 0;
}	
*/
	/*
	int recursiveobeb(int x, int y){
		if(y==0){
			return x;
		}
		return recursiveobeb(y,x%y);
	}
	int recursiveokek(int x,int y){
		return x*y/recursiveobeb(x,y);
	}
	
	int main(){
		printf("obeb %d\n",recursiveobeb(72,8));
		printf("okek %d\n",recursiveokek(72,8));
		return 0;
		
	}
	*/
	
	void diziyidoldur(int fonkdizi[][5],int satirsayisi, int sutunsayisi){
		int i,j;
		
		srand(time(NULL));
		for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				fonkdizi[i][j]=rand()%5+1;
			}
		}
	}
	
	void diziyiyazdir(int fonkdizi[][5],int satirsayisi, int sutunsayisi){
		int i,j;
		for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				printf("%d ",fonkdizi[i][j]);
			}
			printf("\n");
		}
		
	}
	
	int diagonalcarpim(int fonkdizi[][5], int satirsayisi, int sutunsayisi){
		int i,j;
		int carpimsonucu=1;
		for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				if(i==j){
					carpimsonucu*=fonkdizi[i][j];
				
				}
			}
		}
		return carpimsonucu;
	}
	int sagdandiagonalcarpim(int fonkdizi[][5],int satirsayisi,int sutunsayisi){
		int i,j;
		int carpimsonucu=1;
		for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				if(i+j==2){
					carpimsonucu*=fonkdizi[i][j];
				
				}
			}
		}
		printf("sagdan diagonal carpimsonucu:%d\n",carpimsonucu);
		if(carpimsonucu==diagonalcarpim(fonkdizi,satirsayisi,sutunsayisi)){
			return 1;
		}
		else {
			return 0;
		}
	}
	
	void satirsutuntoplam(int fonkdizi[][5],int satirsayisi,int sutunsayisi){
		int i,j;
		
		for(i=0;i<satirsayisi;i++){
			int satirtoplam=0,sutuntoplam=0;
			for(j=0;j<sutunsayisi;j++){
				satirtoplam+=fonkdizi[i][j];
				sutuntoplam+=fonkdizi[j][i];
				}
				printf("%d. satir toplami:%d\n",i+1,satirtoplam);
				printf("%d. sutun toplami:%d\n",i+1,sutuntoplam);
			}
	}
	
	int main(int argc,char **argv){
		int satirsayisi=5,sutunsayisi=5;
		int dizi[satirsayisi][sutunsayisi];
		diziyidoldur(dizi,satirsayisi,sutunsayisi);
		diziyiyazdir(dizi,satirsayisi,sutunsayisi);
		printf("diagonal carpimlari:%d\n",diagonalcarpim(dizi,satirsayisi,sutunsayisi));
		int sonuc=sagdandiagonalcarpim(dizi,satirsayisi,sutunsayisi);
		if(sonuc){
			printf("sagdan ve soldan diagonal carpimlar eþittir.\n");
		}
		else{
			printf("esit degiller.\n");
		}
		
		satirsutuntoplam(dizi,satirsayisi,sutunsayisi);
		
		return 0;
		
		
		
	}
	
	
	
