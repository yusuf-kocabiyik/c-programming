#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define max_satir_sayisi 50
#define max_karakter_sayisi 50

/* Dosya Tipleri:
1. Metin Dosyalarý: ASCII tabloya göre, byte düzeyinde, geriye dönük ekleme yapýlamýyor, satýr düzeyinde.
2.Ýkili Dosyalar:0-1 bit karþýlýðýnda, geriye dönük ekleme yapabiliyor.

*/
/* DOSYA AÇILIÞ MODLARI
	r->read, dosya okuma iþlemi yapar, ancak bu modda dosya zaten var olmasý gerekir.
	w->write dosya yazma iþlemi yapar, dosyanýz zaten varsa dosyanýzýn içeriðini siler, yoksa yeni dosya oluþturur.
	a->add, dosyaya ekleme iþlemi yapar , dosya var ise sonundan ekleme yapar, dosyanýz yok ise dosyanýzý oluþturur.
	rb->read binary , ayný iþlevin binary dosya için olan hali
	wb->write binary
	ab->add binary
	r+-> hem yazma , hem okuma yapabilirsiniz ancak dosyanýzýn zaten var olmasý gerekir.
	w+->hem yazma hem okuma yapýlabilir, dosyanýzýn içeriði silinebilir.
	a+->hem yazma hem okuma, dosyanýz var ise sonuna ekleme yapar, yoksa dosyanýzý oluþturur.
	rb+->
	wb+->
	ab+-> binary(ikili) dosyalar için ayný iþlevleri gerçekleþtirirler.
	*/


/*11111111111111111111111111111111
int main(){
	char saklanacakYer[max_satir_sayisi][max_karakter_sayisi];
	int satirSayac=0;
	FILE *dosya=fopen("deneme.txt","r");
	FILE *dosya2=fopen("deneme2.txt","w");
	/*
	if(dosya!=NULL && dosya2!=NULL){
		printf("Iki dosyaniz basariyla acildi.\n");
		
		//int ch,i;
	/*
	for(i=0;i<5;i++){
		ch=fgetc(dosya);
		putchar(ch);
	}
	printf("\n");
*/

/*	do{
		ch=fgetc(dosya);
		putch(ch);
	}while(ch!=EOF);	
*/
 ///////////////////////
/*		//ch = fgetc(dosya);  //karakter bazýnda okur 
		   // dosyadan bir karakter oku
		while (ch != EOF) {     // eðer dosya sonuna gelinmediyse EOF dosya sonu anlamýna geliyor. dosya sonu karakteri sanýrým -1 oluyor o karakter
   	 	putchar(ch);  // karakteri ekrana bas
   	 	fputc(ch,dosya2);       /////////BÝRÝNCÝ TÜR OKUMA YAZMA KARAKTER BAZLI OKUMA YAZMA
    	ch = fgetc(dosya);
		  // sonraki karakteri oku
		}
	}
	else{
		printf("Dosya olusturulurken bir hata meydana geldi.\n");
	}
*/	
	/////////////////
	
/*11111111111111111111111111111	
	char adSoyad[max_karakter_sayisi],bolumBilgisi[max_karakter_sayisi];
	float ortalama;
	
	if(dosya!=NULL && dosya2!=NULL){
		printf("Iki dosyaniz basarili bir sekilde acilmistir.\n") ; //feof() dosya sonuna gelinceye kadar 0 döndürür dosya sonunda 1 döndürür.
	/*	while(satirSayac<max_satir_sayisi && !feof(dosya)){ 
		fgets(saklanacakYer[satirSayac],max_karakter_sayisi,dosya);
		printf("%s ifadesi dosya2 e kopyalandi\n",saklanacakYer[satirSayac]);/////ÝKÝNCÝ TÜR OKUMA YAZMA SATIR BAZLI OKUMA YAZMA 
		fputs(saklanacakYer[satirSayac],dosya2);  ///satýr bazýnda yazma yapar
		satirSayac++;
		}*/
		
	//////ÜÇÜNCÜ TÜR OKUMA YAZMA FSCANF VE FPRÝNTF ÝLE OKUMA VE YAZMA 
	
/*1111111111111111111111111111111	
	fscanf(dosya,"%s%f%s",&adSoyad,&ortalama,&bolumBilgisi);  //nereden okuyacaðýmýzý, yer tutucularý, nereye(hangi deðiþkenlere) yazdýrýcaðýmýzý belirtiriz.
	printf("Ad soyad:%s\n Ortalamasi:%f\n Bolumu:%s\n",adSoyad,ortalama,bolumBilgisi);
	fprintf(dosya2,"Ad soyad:%s\nOrtalamasi:%f\nBolumu:%s",adSoyad,ortalama,bolumBilgisi);// nereye yazacaðýmýzý ve hangi deðiþkenleri yazacaðýmýzý belirtiriz
		
	}
	else{
		printf("Dosyalar acilirken bir hata meydana geldi.");
	}
	
	
	printf("\n");
	
	int kapandiMi; // kapandi kontrolü yapmak için kullanýcaz.
	kapandiMi=fclose(dosya); //kapandiysa 0 dönüyor, kapanmadýysa 0 den baþka bir deðer dönüyor.
	
	if(kapandiMi==0){
		printf("Dosyaniz basarili bir sekilde kapatilmistir.\n");
	}
	else{
		printf("Dosyaniz kapatilirken bir hata meydana geldi.");
	}
	
	int kapandiMi2; // kapandi kontrolü yapmak için kullanýcaz.
	kapandiMi2=fclose(dosya2); //kapandiysa 0 dönüyor, kapanmadýysa 0 den baþka bir deðer dönüyor.
	
	if(kapandiMi==0){
		printf("Yazilacak dosyaniz basarili bir sekilde kapatilmistir.\n");
	}
	else{
		printf("Yazilacak dosyaniz kapatilirken bir hata meydana geldi.");
	}
	
	return 0;
	
}
1111111111111111111111111111111111111111111*/

	/*ÝÞÝMÝZE YARACAK FONKSÝYONLAR:
	1. feof(file pointer) --> dosyanýn sonuna gelinip gelinmediðini söyler. Dosyanin sonuna gelindiði zaman 0 dan farklý bir deðer döner aksi halde 0 verir.
		
		while(!feof(dosya)){
	   //dosya sonuna gelene kadar iþlemler devam eder	
	}
			
	2. rewind(file pointer)	--> dosyanýn en baþýna dönmemimizi saðlar.
	
	3. fseek(file pointer, kaç byte , nereden itibaren) --> imleci dosyanin belirli yerlerine götürmemizi saðlar.
			hangi dosyada ilerlicem
		(0) SEEK_SET --> dosyanýn baþýndan itibaren       SEEK_SET -> 0   SEEK_CUR -> 1  SEEK_END -> 2
		(1) SEEK_CUR --> en son kalýnan yerden itibaren
		(2) SEEK_END --> sondan itibaren
		
		- "eksi iþareti" geriye doðru kullaným saðlar.

	4. ftell(file pointer) --> kaçinci byte deðerinde olduðumuzu söyler.
	
	*/	
	
	
	
	
	/*
	int main(){
		char adSoyad[max_karakter_sayisi],bolumBilgisi[max_karakter_sayisi];
		float ortalama;
		FILE *dosya=fopen("deneme.txt","r"); // okuma modu
		FILE *dosya2=fopen("deneme2.txt","w"); //yazma modu
		if(dosya!=NULL && dosya2!=NULL){
			printf("Iki dosya basariyla acildi.\n");
			while(!feof(dosya)){
				fscanf(dosya,"%s%f%s",&adSoyad,&ortalama,&bolumBilgisi);
				printf("Ad soyad:%s\n Ortalamasi:%.2f\n Bolumu:%s\n",adSoyad,ortalama,bolumBilgisi);
				fprintf(dosya2,"Ad Soyad:%s\nOrtalamasi:%.2f\nBolumu:%s\n\n-------------------------\n",adSoyad,ortalama,bolumBilgisi);
			}
		//	rewind(dosya); ///en baþa dönmemizi saðlar 
		/*	
			while(!feof(dosya)){
				fscanf(dosya,"%s%f%s",&adSoyad,&ortalama,&bolumBilgisi);
				printf("Ad soyad:%s\n Ortalamasi:%.2f\n Bolumu:%s\n",adSoyad,ortalama,bolumBilgisi);
				(dosya2,"Ad Soyad:%s\nOrtalamasi:%.2f\nBolumu:%s\n\n-------------------------\n",adSoyad,ortalama,bolumBilgisi);
			}
		*/
		/*
			printf("Sonuncu karakter: %d byte degerinde\n",ftell(dosya));
			fseek(dosya,5,SEEK_SET);	//baþtan itibaren 5 byte ileri götürür
			fseek(dosya,5,SEEK_CUR);
			fseek(dosya,-1,SEEK_END);
			
			//fseek(dosya,5,0);	//baþtan itibaren 5 byte ileri götürür
			//fseek(dosya,5,1); SEEK_SET -> 0   SEEK_CUR -> 1  SEEK_END -> 2 þeklinde
 			//fseek(dosya,-1,2); bu þekilde 0 , 1 , 2 þeklinde de kullanilabilr-ir 
			
			printf("%d byte degerinde.\n",ftell(dosya));
		}
		else{
			printf("Dosyalar acilirken hata meydana geldi.");
		}
		
		
		
		
		int kapandiMi; //kapandi diye kontrol için kullanicaz
	int kapandiMi2;
	kapandiMi=fclose(dosya);
	if(kapandiMi==0){
		printf("Dosya basarili bir sekilde kapatilmistir.\n");
	}else{
		
		printf("Dosya kapatilirken bir hata meydana geldi.");
	}

	
	kapandiMi2=fclose(dosya);
	if(kapandiMi==0){
		printf("Dosya basarili bir sekilde kapatilmistir.\n");
	}else{
		
		printf("Dosya kapatilirken bir hata meydana geldi.");
	}
	
}

*/

/*

//////////////////ÝKÝ DOSYANIN ÝÇERÝKLERÝNÝN KARÞILAÞTIRILMASI/////////////////////
	int dosyalariKarsilastir(FILE *ilkDosya,FILE *ikinciDosya){
		int karakterSayisi,karakterSayisi2;
		fseek(ilkDosya,0,SEEK_END); //ikisini de dosyanýn sonuna gönderdim
		fseek(ikinciDosya,0,SEEK_END);
		
		karakterSayisi=ftell(ilkDosya); //// son karakter kaçýncý byte da onu öðrendim, yani karakter sayisini
		karakterSayisi2=ftell(ikinciDosya);
		printf("ilk dosya %d adet karakter iceriyor.\n",karakterSayisi);
		printf("Ikinci dosya %d adet karakter iceriyor.\n",karakterSayisi2);
		
		if(karakterSayisi>karakterSayisi2){
			printf("Ilk dosyanizin boyutu birinci dosyadan daha büyüktür.\n");
			return;
		}
		else if(karakterSayisi<karakterSayisi2){
			printf("Ilk dosyanizin boyutu birinci dosyadan daha büyüktür.\n");
			return;			
		}
		else{
			rewind(ilkDosya); ///en baþtan karþýlaþtýrma yapabilmek için 
			rewind(ikinciDosya);
			int ch,ch2;
			
			while(1){
				ch=fgetc(ilkDosya);
				ch2=fgetc(ikinciDosya);
				printf("Ilk dosyanin karakteri:%c\n",ch);
				printf("Ikinci dosyanin karakteri:%c\n",ch2);
				
				if(ch==EOF && ch2==EOF){
					break;
				}
				if(ch!=ch2){
					return 0; //karakterler farkli
					
				}
				
			}
		}
		return 1; ////tum karakterler farkli
	}
	
	
	
	
	
	
	int main(){
		int sonuc;
		FILE *ilkDosya=fopen("deneme.txt","r");
		FILE *ikinciDosya=fopen("deneme2.txt","r");
		if(ilkDosya!=NULL && ikinciDosya!=NULL){
			 sonuc=dosyalariKarsilastir(ilkDosya,ikinciDosya);
		}
		if(sonuc==1) {
		printf("Iki dosya birbirinin aynisidir.");
		}
		else if(sonuc==0){
			printf("Iki dosya birbirinden farklidir.");
		}
		
	
		return 0;
		
	}
	
	*/
	
	///////////////////BÝR DOSYADA BULUNAN METNÝ BÜYÜK HARFE ÇEVÝRÝP BAÞKA BÝR DOSYAYA YAZDIRMA//////////////////
/*	
	void buyukHarfeCevir(FILE *dosya,FILE *dosya2){
		int ch;//EOF integer bir karakter olduðu için, EOF -1 döner
		
		while(1){
			ch=fgetc(dosya);
			if(ch==EOF){
				break; // dosya sonuna gelindi döngüden cikiliyor.
			}
			fputc(toupper(ch),dosya2);
		}
		printf("Donusturme tamamlandi.");
	}
	
	

	
	int main(void){
		
		FILE *ilkDosya=fopen("deneme.txt","r");
		FILE *ikinciDosya=fopen("deneme2.txt","w");
		
		if(ilkDosya==NULL || ikinciDosya==NULL){
			fprintf(stderr,"Dosyalar acilirken bir hata meydana geldi.");
			exit(0); //cikis kodumuz.
		}
		
		buyukHarfeCevir(ilkDosya,ikinciDosya);
		
		fclose(ilkDosya);
		fclose(ikinciDosya);
		
			return 0;	
		
	}
	
		*/
	
	
	///////////////DOSYA ÝÇERÝKLERÝNÝ BAÞKA DOSYAYA TERS AKTARMA/////////////////////
	
	
	/*	void tersAktar(FILE *dosya, FILE *ikinciDosya){
			int karakterSayisi,i;
			fseek(dosya,0,SEEK_END);//dosya sonuna geldik.
			karakterSayisi=ftell(dosya);
			printf("Karakter sayisi:%d\n",karakterSayisi);
			fseek(dosya,-1,SEEK_END); //dosya sonundan bir karakter geri geldim son harfteyim 
			
			for(i=2;i<=karakterSayisi+1;i++){
				int ch=fgetc(dosya);
				printf("%c ",ch);
				fputc(ch,ikinciDosya);
				fseek(dosya,-(i),SEEK_END);
			}
			printf("Tum icerik basariyla aktarildi.");
		}
*/

/*
	void tersAktar(FILE *dosya, FILE *ikinciDosya) {
    int karakterSayisi;
    fseek(dosya, 0, SEEK_END); // dosya sonuna git
    karakterSayisi = ftell(dosya);
    printf("Karakter sayisi: %d\n", karakterSayisi);
	int i;
    // sondan baþlayarak karakterleri oku
    for ( i = 1; i <= karakterSayisi; i++) {
        fseek(dosya, -i, SEEK_END);  // sondan i kadar geri git
        int ch = fgetc(dosya);       // karakteri oku
        if (ch == EOF) break;        // güvenlik kontrolü
        fputc(ch, ikinciDosya);      // ikinci dosyaya yaz
    }

    printf("\nTum icerik basariyla aktarildi.\n");
}	
*/
	
	void NKarakteriTersAktar(int N,FILE *dosya,FILE *ikinciDosya){
		char *geciciDizi; /// dinamik þekilde oluþturulucak
		int karakterSayisi,i;
		fseek(dosya,0,SEEK_END);
		karakterSayisi=ftell(dosya); // dosyada kaç karakter var 
		if(karakterSayisi>=N){
			rewind(dosya);// sondan baþa döndük
			geciciDizi=(char*)malloc(sizeof(char)*N);
			
			for(i=0;i<N;i++){
			geciciDizi[i]=fgetc(dosya);
			printf("%c ",geciciDizi[i]);
			}
			
			for(i=N;i>=0;i--){
				fputc(geciciDizi[i],ikinciDosya);
			}
			
			printf("%d adet karakter aktarildi",N);
			
		}
		else{
			printf("N sayisi karakter sayisindan fazla olamaz.");
		}
	}



		int main(void){
			
			printf("fklnsldfm");
		/*	
			FILE *ilkDosya=fopen("deneme.txt","r");
			FILE *ikinciDosya=fopen("deneme2.txt","w");
			
			if(ilkDosya==NULL || ikinciDosya==NULL){
				fprintf(stderr,"Dosyalar acilirken bir hata meydana geldi.");
				exit(0);
			}*/
			
			//tersAktar(ilkDosya,ikinciDosya);
			
			//NKarakteriTersAktar(7,ilkDosya,ikinciDosya);
			return 0;
		}
	
	
	
	
	
	
	
	
	
	
