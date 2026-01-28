#include <stdio.h>
#include <limits.h>
#include <ctype.h> // karakter iþlemleri için  fonksiyonlarýn olduðu kütüphane
#include <stdlib.h> // random fonksiyonu bunun içinde
#include <math.h> 
#define pi 3.14;
#include <time.h> //zamansal fonksiyonlar rand ile baðlantýlý 
#include <string.h>
#define N 10

 //int main(int argc, char *argv[]){
	
	//int sayi=5;
	//direk erisim: deðisken isim yoluyla
	//dolaylý erisim: adresiyle erisim saglýyoruz.
	//  int *ptr=&sayi;
/*	int *p1,*p2; //tanýmladým. ilk tanýmlama anýnda * isareti  pointer anlamýna geliyor
	p1=&sayi; //atama yaptým. & iþareti adres anlamýna gelir.
	p2=&sayi;
	*p2=7;
	*p1=12;
	printf("pointer kullanarak sayi degiskeninin adresi: %#X \n",p1);
	printf("pointer kullanmadan sayi degiskeninin adresi: %#X \n",&sayi);
	printf("pointer kullanmadan  sayi degiskeninin degeri: %d \n",sayi);
	printf("pointer kullanarak sayi degiskeninin degeri: %d \n",*p1); //DEGERÝ ANLAMINA GELÝYOR !!!ÖNEMLÝ
	
	// p1 sayi yi iþaret ediyor. adresini tutuyor.
	//p1 sayi deðiþkeninin adresini tututyor.
	// p1----------> sayi <-----------p2
*/


/*
	int dizi[10];
	int *ptr=&dizi[0]; // dizinin ilk elemaný dizinin adresini iþret eder.
	int *ptr2=dizi;  // yine dizinin ismi de dizinin adresini iþaret eder.
	int i;
	srand(time(NULL));
	printf("Dizinin baslangic adresi: %#X \n",ptr);
	printf("Dizinin baslangic adresi: %#X \n",ptr2);
	
	for(i=0;i<10;i++){
		printf("dizinin %d. indeksinin adresi %#X ",i,ptr+i);
		*(ptr+i)=rand()%100;
		printf("ve degeri %d \n",*(ptr+i));
	}	
	
	//ptr adres artýmý ile adým adým ileri gitti.
	
	for(ptr=dizi;ptr!=dizi+10;ptr++){
		printf("adres:%#X ve degeri :%d \n",ptr,*ptr);
		
	}
	
	int *p=dizi;
	printf("%d \n",(*p)++); //dizinin 1. elemanini yazdýr , sonra o degeri arttýr. (1. elemanýn degeri arttýrýldý.)
	printf("%d \n",*(p++)); // dizinin 1. elemanýnýn deðerini yazdýr ardýndan bir sonraki indekse geç.(Yani ikinci elemana geçti)
	printf("%d \n",*(++p)); // önce bir sonraki indekse geç yani(üçüncü elemana geçti) ve ardýndan o indeksin degerini yazdýr.
	printf("%d \n",++(*p));	 // önce bu elemanýn degerini yazdýr ardýndan bu indeksdeki elemanýn degerini bir arttýr. (üçüncü eleman üzerinde iþlem yapýldý)
	
	
	*/
	
/*	char *kullanicigirisi="yusuf kocabiyik";
	char *ptr;
	ptr=kullanicigirisi;
	int i;
	char *kullanicigirisi2[]={"ogun birinci","duygu keydal","eda deniz","burak kurt","onder akar"};
	//char kullanicigirisi[]="yusuf kocabiyik";
	
	/*
	while(*kullanicigirisi!='\0'){
		printf("%#X adresinde tutulan deger: %c\n",kullanicigirisi,*kullanicigirisi);
		kullanicigirisi++;
		
	}
		
		printf("%#X adresinde tutulan deger : %c\n",kullanicigirisi,*kullanicigirisi);
		printf("Baslangic adresi: %#X",ptr);
	*/	
	/*	
	for(i=0;i<5;i++){
		printf("%s \n",kullanicigirisi2[i]);
	}	
		*/
		
	/*
	char *kullanicigirisi="ogun birinci";
	char *ptr;
	ptr=kullanicigirisi;
	
	while(*kullanicigirisi!='\0'){ ///bir deger baktýðýmýz için deðiþkenin önüne yýldýz iþareti atmamýz gerekiyor
	
		printf("%#X adresindeki karakter: %c\n",kullanicigirisi,*kullanicigirisi);
		kullanicigirisi++;
		
	}
	*/
	
	/*
		char *kullanicigirisi[]={"ogun birinci","duygu keydal","yusuf kocabiyik","mert demirciler","enes guven"};
		int i;
		printf("elemanlar:\n");
		for(i=0;i<5;i++){
			
			printf("%s\n",kullanicigirisi[i]);
		}
	
			
	return 0;
	
}*/

	// ÝÞARETÇÝLERÝN FONKSÝYONLAR ÝLE KULLANIMI
	/*
	void sayidegistir(int,int);
	void sayidegistirpointer(int *,int *);
	int main(){
		int a=5,b=12;
		printf("a sayisinin degeri : %d , B sayisinin degeri: %d\n",a,b);
		sayidegistir(a,b);// isimleri ile yani degerleri ile gönderiyorum. Call by value
		printf("a sayisinin degeri : %d , B sayisinin degeri: %d\n",a,b);
		sayidegistirpointer(&a,&b);//adresleri ile yani Call by reference
		printf("a sayisinin degeri : %d , B sayisinin degeri: %d\n",a,b);
		
				
		return 0;
	}
	
	void sayidegistir(int fonkA,int fonkB){
		int gecicisayi;
		gecicisayi=fonkB; //b degeri kaybolmasýn
		fonkB=fonkA;
		fonkA=gecicisayi;
		
	}
	// sayideðiþtir fonksiyonu bittiði anda fonkA ve fonkB kayboluyor yani sadece fonksiyonun içinde varlar.
	void sayidegistirpointer(int *fonkA,int *fonkB){ //fonkB=&b  fonkA=&a
		int gecicisayi;
		gecicisayi=*fonkB;
		*fonkB=*fonkA;
		*fonkA=gecicisayi;
		
	}

	*/

	// FONKSÝYON ÝÞARETÇÝLERÝ
/*	
	void merhabadunya(){
		printf("Merhaba Dunya");
	}
	
	int main(){
	
	void (*fonkptr)(void); //fonksiyon iþaretçisini tanýmladým.
	fonkptr=merhabadunya;
	(*fonkptr)();
		
	 		
	}
*/

/*
	void merhabadunya(int a){
		printf("Merhaba Dunya\n");
		printf("%d ",a);
	}
	
	int main(){
	
	void (*fonkptr)(int); //fonksiyon iþaretçisini tanýmladým.
	fonkptr=merhabadunya;
	(*fonkptr)(5);
			 		
	}

*/

	// FONKSÝYON ÝÞARETÇÝSÝNÝN DÝZÝ ÞEKLÝNDE TANIMLANMASI
	/*
	void sonuchesapla(int a, int b){
		printf("sonuc: %d ",a*2+b*3);
	}
	
	void sonuchesapla2(int a, int b){
		printf("sonuc: %d ",(a+2)*(b-5));
	}
	
	void sonuchesapla3(int a, int b){
		printf("sonuc: %d ",a*3+b*2);
	}
	void hesapla(void (*ptr)(int,int),int a, int b){
		ptr(a,b);
	}
	
	int main(){
		void (*fonkptr[3])(int,int);
		fonkptr[0]=sonuchesapla3;
		fonkptr[1]=sonuchesapla2;
		fonkptr[2]=sonuchesapla;
		
		(*fonkptr[0])(3,5);
		(*fonkptr[1])(2,12);
		(*fonkptr[2])(2,8);
		
		hesapla(sonuchesapla,3,5);
	}
*/


	// DÝZÝDE MAX MÝN HESAPLAMA
	
	/*  
	void diziyidoldur(int *dizi,int elemansayisi){
		srand(time(NULL));
		int *ptr;
		for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
			*ptr=rand()%100;
		}		
	}
	
	void diziyiyazdir(int *dizi,int elemansayisi){
		int *ptr;
		for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
			printf("%d ",*ptr);
		}
		printf("\n");
	}
	
	
	void maxminbul(int *dizi,int elemansayisi,int *max,int *min){
		int *ptr=dizi;
		*max=*ptr;
		*min=*ptr;
		ptr++; //ikinci elemana geçiyorum.
		for(;ptr<dizi+elemansayisi;ptr++){
			if(*ptr>*max){
				*max=*ptr;
			}
			else if(*ptr<*min){
				*min=*ptr;
			}
		}
	}
	
	toportalamahesapla(int *dizi,int elemansayisi,int *toplam,int *ortalama){
		int *ptr;
		*toplam=0;
		*ortalama=0;
		for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
			*toplam+=*ptr;
		}
		*ortalama=*toplam/elemansayisi;
	}
	
	int main(){
	int dizi2[10];
	int max,min;
	int top,ort;
	diziyidoldur(dizi2,10);
	diziyiyazdir(dizi2,10);	
	maxminbul(dizi2,10,&max,&min);
	printf("dizinin en buyuk elemani:%d , en kucuk elemani:%d \n",max,min);	
	
	toportalamahesapla(dizi2,10,&top,&ort);
	printf("dizinin toplami:%d ve ortalamasi: %d",top,ort);	
				
	}
*/


	//FONKSÝYON ÝÞARETÇÝLERÝ ÝLE BÝR ÖRNEK
	/*
	
	void merhabadunya(){
		printf("merhaba dunya\n");
	}
	
	void helloworld(){
		printf("hello world\n");
	}
	
	void hallowelt(){
		printf("hallo welt\n");
	}
	
	void belirlemefonksiyonu(void (*fonkptr[3])(),int sayi){
		switch(sayi){
			case 1:
				(*fonkptr[0])();
				break;
			case 2:
			(*fonkptr[1])();
			    break;
			case 3:
			(*fonkptr[2])();
			break;		
			default:
				printf("girdiðiniz deger için bir fonksiyon bulunmamaktadir.");
		}
		
	}
	
int main(){
	
	void(*fonkptrmain[3])(void);
	
	fonkptrmain[0]=merhabadunya;
	fonkptrmain[1]=helloworld;
	fonkptrmain[2]=hallowelt;
	
	//belirlemefonksiyonu(fonkptrmain,3);
	int i;
	for(i=1;i<=3;i++){
		belirlemefonksiyonu(fonkptrmain,i);
	}
	
		return 0 ;
}

*/

		
	//ÖRNEKLER:
	// STRING TEKÝ BOSLUK KARAKTERLERÝNÝ SAYMA
	//STRINGÝN TERSÝNÝ YAZDIRMA
	//KENDÝ strlen() ve strcmp() fonksiyonlarýmýzý yazýcaz.

/*	
	void bosluksay(char *str,int *bosluksayisi){
	 char *ptr=str;
	 while(*ptr!='\0'){
	 	if(*ptr==' '){
	 		*bosluksayisi+=1;
		 }
		 ptr++;//adres arttýrýmý yapýlýr.
	 }	
		
	}
	
	void tersiniyazdir(char *str){
		int karaktersayisi;
		char *ptr;
		karaktersayisi=strlen(str);
		ptr=str+karaktersayisi-1;
		
		while(ptr>=str){
			printf("%c",*ptr);
			ptr--;
		}
		
	}
	
	/*
	o 1000
	g 1001
	u 1002
	n 1003
	*/
	
/*	
	void mystrlen(char *str,int *karaktersayisi){
		
		*karaktersayisi=0;
		while(*str!='\0'){
			*karaktersayisi+=1;
			str++;
		}
	}
	
	int mystrcmp(char *str1,char *str2){
		char *ptr1=str1;
		char *ptr2=str2;
		
		while(*ptr1!='\0'&&*ptr2!='\0'){
			if(*ptr1==*ptr2){
				ptr1++;
				ptr2++;
			}
			else if(*ptr1>*ptr2){
			
				return 1;
			}
			else{
				
				return 2;
			}
		}
		
		if(strlen(ptr1)==strlen(ptr2)){
	
			return 0;
		}
		else if(strlen(ptr1)>strlen(ptr2)){
		
			return 1;
		}
		else{
		
			return 2;	
		}
	}
	
	
		
	int main(){
		char *kullanicigirisi="hakan";
		char *kullanicigirisi2="elif";
		//int bosluksayisi2=0;
		//bosluksay(kullanicigirisi,&bosluksayisi2);
		//printf("girmis oldugunuz strindeki bosluk sayisi: %d",bosluksayisi2);
		int karaktersayisi2;
		//tersiniyazdir(kullanicigirisi);
		//mystrlen(kullanicigirisi,&karaktersayisi2);
		//printf("%s\n",kullanicigirisi);
		//printf("girmis oldugunuz stringdeki karakter sayisi:%d",karaktersayisi2);
		int sonuc;
		sonuc=mystrcmp(kullanicigirisi,kullanicigirisi2);
		if(sonuc==1){
				printf("girilen birinci string ikincisinden sonra gelmektedir.");
		}
		else if(sonuc==2){
		printf("girilen birinci string ikincisinden once gelmektedir.");	
		}
		else{
			printf("girilen birinci string ile ikinci string birbirinin aynýsýdýr.");
			
		}
	}

*/	
	/*
ÖDEV SORULARI

1.Soru->Tek boyutlu bir dizi oluþturup içine deðerler atayýp, önce baþtan sona, sonra da sondan baþa yani terse yazdýrma fonksiyonlarý.
	 1 2 3 4 5 6 7 8 9 
	 9 8 7 6 5 4 3 2 1

2.Soru-> strcat ve strcpy fonksiyonlarýnýn benzerini yapacak bir fonksiyon.
	

3.Soru->Kullanýcýdan bir string ve belirli bir karakter alýp karakterin kaç kere string içinde geçtiðini kontrol ediniz.


4.Soru->Fonksiyon iþaretçileri arrayi oluþturup kullanýcýnýn girdiði sayýya göre toplama-çýkarma-çarpma-bölme iþlemleri yaptýrýnýz.Derste yaptýðýmýz gibi
Bir tane bunlarý yönetecek fonksiyon(bir tane fonksiyon arrayi,bir tane islem sayisi(carpma,bölme),iki tane de sayi alacak).
	islem_sayisi=1(carpma)
	saayi=5
	sayi2=10
	50

*/

/*
	void diziyidoldur(int *dizi){
		srand(time(NULL));
		int *ptr=dizi;
		for(ptr=dizi;ptr<dizi+N;ptr++){
			*ptr=rand()%100;
			
		}
	}

	void diziyiyazdir(int *dizi){
		int *ptr=dizi;
		for(;ptr<dizi+N;ptr++){
			printf("%d ",*ptr);
		}
		
	}

	void diziyiterstenyazdir(int *dizi){
		int *ptr=dizi+N-1;
		printf("\ndizinin tersten hali:\n");
		for(;ptr>=dizi;ptr--){
			printf("%d ",*ptr);
		}
		
	}
*/
/*	void mystrcat(char *str,char *str2){
		char *p1=str;
		while(*p1){ // *p1!='\0'
			p1++;
			
		}
		char *p2=str2;
		while(*p2){
			*p1=*p2;
			p1++;
			p2++;
		}
		*p1='\0';
		
	}
	
	void mystrcpy(char *str1,char *str2){
		char *p1=str1;
		char *p2=str2;
		while(*p2){
			*p1++=*p2++;
		}
		*p1='\0';  //eðer birinci string daha uzun bir ifade ise uzun olan kýsýmlarýný yazdýrmamamýzý saðlýyor.
	}
	
	int main(){
		
	/*	int dizi[N];
		diziyidoldur(dizi);
		diziyiyazdir(dizi);
		diziyiterstenyazdir(dizi);
	*/

/*	char kullanicigirisi[]="yusuf";
	char kullanicigirisi2[]="kocabiyik";
   //	mystrcat(kullanicigirisi,kullanicigirisi2);
	mystrcpy(kullanicigirisi,kullanicigirisi2);
	puts(kullanicigirisi);
	
	}
*/

/*
	int kackeregeciyor(char *str,char aranan,char degistirilecekdeger){
		char *ptr=str;
		int sayac=0;
		while(*ptr){
			if(*ptr==aranan){
				sayac+=1;
				*ptr=degistirilecekdeger;
			}
			ptr++;
		}
		return sayac;
		
	}
	*/
	
	int toplama(int sayi1 , int sayi2){
		return sayi1+sayi2;
	}
	
	int cikarma(int sayi1 , int sayi2){
		return sayi1-sayi2;
	}
	
	int carpma(int sayi1 , int sayi2){
		return sayi1*sayi2;
	}
	
	
	int bolme(int sayi1 , int sayi2){
		return sayi1/sayi2;
	}
	
	int hesapla(int (*fonkptr[4])(int,int),int sayi1,int sayi2,int islem){
	
	if(islem==1){
		(*fonkptr[0])(sayi1,sayi2);  // (*fonkptr[0]) burada bizim main kýsmýnda tanýmlayacaðýmýz bir fonksiyonu temsil ediyor
	}								// alacaðý parametre ifadelerini de bu fonksiyon arrayinin içine atayacaðýmýz fonksiyona göre gönderiyoruz. sayi1 ve sayi 2 de olduðu gibi			
	else if(islem==2){
		(*fonkptr[1])(sayi1,sayi2);
	}
	else if(islem==3){
		(*fonkptr[2])(sayi1,sayi2);
	}

	else if(islem==4){
		(*fonkptr[3])(sayi1,sayi2);
	}

	}
	
	
	int main(){
	/*	int sonuc;
		char kullanicigirisi[]="how i met your mother";
		char aranandeger='r',degistirilecekdeger='$';
		sonuc=kackeregeciyor(kullanicigirisi,aranandeger,degistirilecekdeger);
		printf("aranan karakter string icerisinde %d defa gecmektedir.\n",sonuc);
		puts(kullanicigirisi);
	*/
	int islem,sayi1,sayi2,sonuc ;
	int (*fonkarray[4])(int,int);
	fonkarray[0]=toplama;
	fonkarray[1]=cikarma;
	fonkarray[2]=carpma;
	fonkarray[3]=bolme;
	printf("lutfen iki sayi giriniz.");
	scanf("%d%d",&sayi1,&sayi2);
	printf("lutfen yapilacak islemi giriniz.(toplama:1 cikarma:2 carpma:3 bolme:4)");
	scanf("%d",&islem);
	sonuc=hesapla(fonkarray,sayi1,sayi2,islem);
	printf("sonuc:%d",sonuc);
	
	
	return 0;
	}
	
	
	
	
	
		
