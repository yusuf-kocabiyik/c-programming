#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

/*
	int  dizi[20]; 
	printf("%d",sizeof(dizi));
	baslangicadresi=malloc(); //alan ayýrmak için 
	//realloc();
	//calloc(); diðer hafýza ayýrma fonksiyonlarý
	free(); //alaný boþaltmak için 
	*/
//	int main(){
		
/*			
	int *ptr;//baþlangiç adresini tutabilmek için
	ptr=(int *)malloc(sizeof(int));
	*ptr=15;
	int *ptr2;
	ptr2=(int *)malloc(sizeof(int));
	*ptr2=350;
	printf("%#X\n",ptr);
	printf("%d\n",*ptr);   
	*ptr=*ptr2;
	//free(ptr);
	
//	int *ptr2=ptr;
	printf("%#X\n",ptr);
	printf("%d\n",*ptr);
	printf("%#X\n",ptr2);
	printf("%d\n",*ptr2);
//	free(ptr2);
	
*/
    /*
	srand(time(NULL));
	int elemansayisi,i;
	printf("lutfen kac adet eleman gerektigini giriniz:");
	scanf("%d",&elemansayisi);
	int *dizi=(int*)malloc(sizeof(int)*elemansayisi);
	
	int *ptr;// dizinin hafýzadaki baþlangýç adresini tutmak için
	
	for(ptr=dizi;ptr<=dizi+elemansayisi-1;ptr++){
		(*ptr)=rand()%100;
	}
	
	for(ptr=dizi;ptr<=dizi+elemansayisi-1;ptr++){
		printf("%d ",(*ptr));
	}
	printf("tersten hali:\n");
	
	for(ptr=dizi+elemansayisi-1;ptr>=dizi;ptr--){
		printf("%d ",*ptr);
	}
	
	free(dizi);
	/*
	for(i=0;i<elemansayisi;i++){
		dizi[i]=i;
	} 	
	
	for(i=0;i<elemansayisi;i++){
		printf("%d\n",dizi[i]);
	}
	*/
	
	
	/*
	int **ikiboyutludizi;
	int satirsayisi,sutunsayisi;
	int i,j;
	srand(time(NULL));
	printf("satir sayisi:");
	scanf("%d",&satirsayisi);
	printf("sutun sayisi:");
	scanf("%d",&sutunsayisi);
	
	//Dinamik sekilde bellek olusturma kýsmý
	
	ikiboyutludizi=(int **)malloc(sizeof(int *)*satirsayisi);
	for(i=0;i<satirsayisi;i++){
		ikiboyutludizi[i]=(int *)malloc(sizeof(int)*sutunsayisi);
	}
	
	//deger atama kýsmý
	for(i=0;i<satirsayisi;i++){
		for(j=0;j<sutunsayisi;j++){
			ikiboyutludizi[i][j]=rand()%100;
		}
	}
	
	//yazdirma kismi
	for(i=0;i<satirsayisi;i++){
		for(j=0;j<sutunsayisi;j++){
			printf("%d ",ikiboyutludizi[i][j]);
		}
		printf("\n");
	}
	
	// geri iade etme kismi
	for(i=0;i<satirsayisi;i++){
		free(ikiboyutludizi[i]);
		}
	free(ikiboyutludizi);
	*/
	
	
	//CALLOC VE REALLOC KOMUTLARI
	
	// calloc --> clear and allocation
	//realloc -->reallocation
	
	
	/*
	int elemansayisi;
	puts("lutfen eleman sayisi giriniz:");
	scanf("%d",&elemansayisi);
	
	int *dizi=(int*)calloc(elemansayisi,sizeof(int));
	int *ptr;//iþlemlerimizi ptr üzerinden yapacaðýz.
	for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
		*ptr=10;
		printf("%d ",*ptr);
	}
	
	puts("\nEleman sayisini kaca degismesini istersiniz:");
	scanf("%d",&elemansayisi);
	dizi=realloc(dizi,elemansayisi*sizeof(int));
	for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
		*ptr=20;
		printf("%d ",*ptr);
	}
	
	free(dizi);// isim kalmadý geri iade ediyorum.
	
	return 0;
	
	}
	
	*/
/*	
	void diziyidoldur(int *dizi,int elemansayisi){
		srand(time(NULL));
		int *ptr; //baþlangýç adresini tutacak ve iþlemleri bunun üzerinden yapacaðýz.
		for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
			*ptr=rand()%100;
		}
	}
	
	void diziyiyazdir(int *dizi,int elemansayisi){
		int *ptr; //baþlangýç adresini tutacak ve iþlemleri bunun üzerinden yapacaðýz.
		for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
			printf("%d ",*ptr);
		}
		printf("\n");
	}
	
	void secmelisirala(int *dizi,int elemansayisi){
		
		int *ptr,*ptr2,*enkucuksayi;
		
		for(ptr=dizi;ptr<dizi+elemansayisi;ptr++){
			enkucuksayi=dizi+elemansayisi-1;
			for(ptr2=ptr;ptr2<dizi+elemansayisi;ptr2++){
				if(*ptr2<*enkucuksayi){
					enkucuksayi=ptr2;
				}
			}
			int gecici=*enkucuksayi;
			*enkucuksayi=*ptr;
			*ptr=gecici;
		}
	}
*/	
/*	void secmelisirala(int *dizi,int elemanSayisi){
	
	int *ptr,*ptr2,*enKucukSayi;
	for(ptr=dizi;ptr<dizi+elemanSayisi;ptr++){
		enKucukSayi=dizi+elemanSayisi-1;
		for(ptr2=ptr;ptr2<dizi+elemanSayisi;ptr2++){
			if(*ptr2<*enKucukSayi){
				enKucukSayi=ptr2;
			}
		}
		int gecici=*enKucukSayi;
		*enKucukSayi=*ptr;
		*ptr=gecici;
	}
}
**/	
	/*
	void ikiliarama(int *dizi,int elemansayisi,int aranansayi){
		int *ptrsol=dizi;
		int *ptrsag=dizi+elemansayisi-1;
		int *ptrortanca;
		int bulundumu=0;
		while(ptrsol<=ptrsag){
			ptrortanca=ptrsol+(ptrsag-ptrsol)/2;
			if(*ptrortanca==aranansayi){
				bulundumu=1;
				break;
			}
			else if(*ptrortanca>aranansayi){
				ptrsag=ptrortanca-1;
			}
			else{
				ptrsol=ptrortanca+1;
			} 
			
		}
		if(bulundumu){
			printf("%d sayisi bulundu.",aranansayi);
		}
		else{
			printf("%d sayisi bulunamadi.",aranansayi);
		}
	}
	
	
	int main(){
		int aranansayi;
		int elemansayisi;
		puts("lutfen dizinin eleman sayisini giriniz:");
		scanf("%d",&elemansayisi);
		int *dizimain=(int*)malloc(sizeof(int)*elemansayisi);
		diziyidoldur(dizimain,elemansayisi);
		diziyiyazdir(dizimain,elemansayisi);
		secmelisirala(dizimain,elemansayisi);
		diziyiyazdir(dizimain,elemansayisi);
		puts("lutfen aramak istediginiz degeri giriniz:");
		scanf("%d",&aranansayi);
		ikiliarama(dizimain,elemansayisi,aranansayi);
		return 0;
		}
		
	*/
	
	/*
	void diziyidoldur(int **ikiboyutludizi,int satirsayisi,int sutunsayisi){
	int i,j;
	srand(time(NULL));
	for(i=0;i<satirsayisi;i++){
		for(j=0;j<sutunsayisi;j++){
			ikiboyutludizi[i][j]=rand()%5;
		}
	}	
		
	}
	
	void diziyiyazdir(int **ikiboyutludizi,int satirsayisi,int sutunsayisi){
		int i,j;
	for(i=0;i<satirsayisi;i++){
		for(j=0;j<sutunsayisi;j++){
		printf("%d ",ikiboyutludizi[i][j]);
		}
		printf("\n");
		}	
	}
	
	void matristoplami(int **ilkmatris,int **ikincimatris,int **sonucmatrisi,int satirsayisi,int sutunsayisi){
		int i,j;
		for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				sonucmatrisi[i][j]=ilkmatris[i][j]+ikincimatris[i][j];
			}
	}
}


void birimmatrisolusturma(int satirsayisi,int sutunsayisi){
	int **birimmatris;
	int i,j;
	birimmatris=(int**)calloc(satirsayisi,sizeof(int*));
	
	for(i=0;i<satirsayisi;i++){
	birimmatris[i]=(int*)calloc(sutunsayisi,sizeof(int));
	}
	puts("birim matris olmadan onceki hali");
	diziyiyazdir(birimmatris,satirsayisi,sutunsayisi);
	
	for(i=0;i<satirsayisi;i++){
		for(j=0;j<sutunsayisi;j++){
			if(i==j){
				birimmatris[i][j]=1;
			}
		}
	}
	puts("birim matris olusturulmus hali:");
	diziyiyazdir(birimmatris,satirsayisi,sutunsayisi);
	for(i=0;i<satirsayisi;i++){
	free(birimmatris[i]);
	}
	free(birimmatris);
}


*/

/*
int main(int argc,char **argv){
		srand(time(NULL));
	int satirsayisi,sutunsayisi;
	int **ilkmatris,**ikincimatris,**sonucmatrisi;
	int i;
	puts("lutfen satir ve sutun sayisini giriniz:");
	scanf("%d%d",&satirsayisi,&sutunsayisi);
	birimmatrisolusturma(satirsayisi,sutunsayisi);
	/*
	ilkmatris=(int**)malloc(sizeof(int*)*satirsayisi);
	ikincimatris=(int**)malloc(sizeof(int*)*satirsayisi),
	sonucmatrisi=(int**)calloc(satirsayisi,sizeof(int*)) ;//hem dinamik hem sýfýrlý
	
	for(i=0;i<satirsayisi;i++){
		ilkmatris[i]=(int*)malloc(sizeof(int)*sutunsayisi);
		ikincimatris[i]=(int*)malloc(sizeof(int)*sutunsayisi);
		sonucmatrisi[i]=(int*)calloc(sutunsayisi,sizeof(int));
	}
	
	diziyidoldur(ilkmatris,satirsayisi,sutunsayisi);
	diziyidoldur(ikincimatris,satirsayisi,sutunsayisi);
	puts("ilk matris:");
	diziyiyazdir(ilkmatris,satirsayisi,sutunsayisi);
	puts("ikinci matris:");
	diziyiyazdir(ikincimatris,satirsayisi,sutunsayisi);
	puts("toplam matrisinin toplama gerceklesmeden önceki hali:");
	diziyiyazdir(sonucmatrisi,satirsayisi,sutunsayisi);
	matristoplami(ilkmatris,ikincimatris,sonucmatrisi,satirsayisi,sutunsayisi);
	puts("sonuc matrisinin toplamadan sonraki hali:");
	diziyiyazdir(sonucmatrisi,satirsayisi,sutunsayisi);
	
	
	for(i=0;i<satirsayisi;i++){
		free(ilkmatris[i]);
		free(ikincimatris[i]);
		free(sonucmatrisi[i]);
	}
	free(ilkmatris);
	free(ikincimatris);
	free(sonucmatrisi);

}
*/

//ÖDEV SORULARI
/*
	1.Soru->Kullanycydan alacaginiz 2 adet stringin birbirinin anagramy olup olmady?yny kontrol ediniz, ancak bu sefer bunu yaparken
	harflerin frekanslaryny iki adet dizide tutarak yapynyz(dizi olu?turma esnasynda calloc fonksiyonunu kullanarak yapynyz).
	
		kalem kelam-anagram
		26lyk 26lyk
	
	2.Soru->Kullanycydan alaca?ynyz satir ve sutun sayisina gore bir adet iki boyutlu diziyi dinamik ?ekilde olu?turunuz. De?erleri kullanycydan 
	alarak matrisin	içeri?ini doldurup bir kere matrisi yazdyrynyz. En son matrisin simetrik olup olmady?yny kar?yla?tyrynyz.
		1 2 3
		2 1 1
		3 1 3
	
	3.Soru->Kullanycydan alacaginiz satir ve sutun sayisina gore iki adet iki boyutlu diziyi dinamik ?ekilde olu?turunuz. Yki diziyi rastgele
	de?erler ile doldurup ikisini de yazdyrynyz. En son ikinci girilen matrisi birinciden çykararak sonuç matrisini yazdyrynyz.(Derste kullandy?ymyz
	matris toplama fonksiyonunu kullanabilirsiniz, ancak bunu yapmadan önce ikinci matris üzerinde de?i?iklik yapmanyz gerekir.Burayy size
	byrakyyoruz.)
	
	4.Soru->Kullanycydan alaca?ynyz eleman sayisi ile bir adet dinamik dizi olu?turunuz. Olu?turdu?unuz diziye rastgele elemanlar atayyp bir kere
	diziyi yazdyrynyz. Son olarak diziyi ARAYA SOKMA algoritmasy ile syralayyp yazdyrynyz.
	
	5.Soru->4.soruda syralamy? oldu?unuz dizinin üzerinde kullanycydan aldy?ynyz de?eri ARDI?IL ARAMA(Linear search) ALGORYTMASI YLE arayynyz.

*/
	//1. SORU
/*	
int anagramkontrol(char *str,char *str2){
	int *frekansdizisi,*frekansdizisi2;
	char *ptr=str,*ptr2=str2;
	int i;
	
	if(strlen(str)!=strlen(str2)){
		return 0;
	}
	frekansdizisi=(int*)calloc(26,sizeof(int));
	frekansdizisi2=(int*)calloc(26,sizeof(int));
	
	while(*ptr!='\0'&&*ptr2!='\0'){
		int indeks=*ptr-'a';
		frekansdizisi[indeks]+=1;
		 indeks=*ptr2-'a';
		frekansdizisi2[indeks]+=1;
		ptr++;
		ptr2++;
		
	}
	for(i=0;i<26;i++){
		printf("%d ",frekansdizisi[i]);
	}
	printf("\n");
	for(i=0;i<26;i++){
		printf("%d ",frekansdizisi2[i]);
	}
	printf("\n");
	for(i=0;i<26;i++){
	if(frekansdizisi[i]!=frekansdizisi2[i]){
		return 0;
		
		}
	}
	return 1;
	
	free(frekansdizisi);
	free(frekansdizisi2);
}

int main(){
	
	if(anagramkontrol("eczane","cenaze")){
		puts("girdiginiz iki string anagramdir.");
	}
	else{
		puts("girdiginiz iki string anagram degildir.");
	}
	return 0;
	
}
*/

	//2.SORU
	void diziyidoldur(int **matris,int satirsayisi,int sutunsayisi){
		int i,j;
		for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				printf("lutfen [%d][%d] degerini giriniz:",i,j);
				scanf("%d",&matris[i][j]);
				
			}
			printf("\n");
		}
	}
	
	void diziyiyazdir(int **matris,int satirsayisi,int sutunsayisi){
	int i,j;
	for(i=0;i<satirsayisi;i++){
		for(j=0;j<sutunsayisi;j++){
			printf("%d ",matris[i][j]);
		}
		printf("\n");
	}
}
	
	int simetrikkontrol(int **matris,int satirsayisi,int sutunsayisi){
		
		int i,j;
			for(i=0;i<satirsayisi;i++){
			for(j=0;j<sutunsayisi;j++){
				if(matris[i][j]!=matris[j][i]){
					return 0; //simetrik degil.
				}
				
			}
			return 1;
	}
}
	
	
	int main(){
		int satirsayisi,sutunsayisi;
		int **ikiboyutlumatris;//dinamik array için
		int i;
		puts("lutfen sirasiyla satir ve sutun sayisini giriniz:");
		scanf("%d%d",&satirsayisi,&sutunsayisi);
		//dinamik olusturma
		ikiboyutlumatris=(int**)malloc(sizeof(int)*satirsayisi);
		
		for(i=0;i<satirsayisi;i++){
			ikiboyutlumatris[i]=(int*)malloc(sizeof(int)*sutunsayisi);
		}
		diziyidoldur(ikiboyutlumatris,satirsayisi,sutunsayisi);
		diziyiyazdir(ikiboyutlumatris,satirsayisi,sutunsayisi);
		if(simetrikkontrol(ikiboyutlumatris,satirsayisi,sutunsayisi)){
			puts("simetriktir");
		}
		else{
			puts("simetrik degildir");
		}
		
		//free iþlemi
		for(i=0;i<satirsayisi;i++){
			free(ikiboyutlumatris[i]);
		}
		free(ikiboyutlumatris);
	}

















	
	
	
