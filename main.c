#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#define PI 3.14159265358979323846
void asansorivmehesapla(double *m,double* asansorivme, double *gezegen_ivme, char (*gezegen_isimleri)[10], char *bilim_ad){
*m=(*m<0)?(*m*-1) : *m;

printf("\n--- bilim insani: %s (Asansor deneyi) ---\n", bilim_ad);
double sonucdeger;
for(int i = 0; i< 8; i++) {
            sonucdeger=(*m)*(*(gezegen_ivme+i)+*asansorivme);
        printf("%s gezegeni icin asansor ivmesi = %lf newton\n", *(gezegen_isimleri + i),sonucdeger);

}
}
void ip_gerilmesi_hesapla(double *m, double *gezegen_ivme, char (*gezegen_isimleri)[10], char *bilim_ad){
*m=(*m<0)?(*m*-1) : *m;
printf("\n--- bilim insani: %s (Ip gerilmesi Deneyi) ---\n", bilim_ad);
for(int i = 0; i < 8; i++) {
        double ipgerilmesi=(*m)*(*(gezegen_ivme+i));
        printf("%s gezegeni icin ip gerilmesi = %lf newton\n", *(gezegen_isimleri + i),ipgerilmesi);
}
}


void sarkac_hesapla(double *h, double *gezegen_ivme, char (*gezegen_isimleri)[10], char *bilim_ad){
*h=(*h<0)?(*h*-1) : *h;
printf("\n--- bilim insani: %s (basit Sarkac Deneyi) ---\n", bilim_ad);
for(int i = 0; i < 8; i++) {
        double periyot=2*PI*sqrt((*h)/(*(gezegen_ivme + i)));
        printf("%s gezegeni icin periyot = %lf saniye\n", *(gezegen_isimleri + i),periyot);
}}
void kaldirma_kuvveti_hesapla(double *rho,double*hacim, double*gezegen_cekim_ivme, char (*gezegen_isimleri)[10], char* bilim_insani_ad){
printf("\n--- Bilim Insani: %s (kaldirma kuvveti hesaplama deneyi) ---\n", bilim_insani_ad);

*(rho)=(*(rho)<0)? (*rho)*-1:*(rho);
*(hacim)=(*(hacim)<0)? (*hacim)*-1:*(hacim);
for(int i=0;i<8;i++){
float    kkuvvet=(*hacim)*(*(gezegen_cekim_ivme+i))*(*rho);
    printf("%s gezegeni icin kaldirma kuvvet degeri %lf newton\n",*(gezegen_isimleri+i),kkuvvet);

}}
void basinc_hesapla(double *rho,double*h, double*gezegen_cekim_ivme, char (*gezegen_isimleri)[10], char* bilim_insani_ad){
printf("\n--- Bilim Insani: %s (basinc hesaplama deneyi) ---\n", bilim_insani_ad);

*(rho)=(*(rho)<0)? (*rho)*-1:*(rho);
*(h)=(*(h)<0)? (*h)*-1:*(h);
for(int i=0;i<8;i++){
float    pascal=(*rho)*(*(gezegen_cekim_ivme+i))*(*h);
    printf("%s gezegeni icin basinc degeri %lf pascal\n",*(gezegen_isimleri+i),pascal);
}
}
void enerjhesapla(double *m,double*h,double*yercekimi,char(*gezegen)[10],char* bilim_ad){
*(m)=(*(m)<0)? (*(m)*-1):*(m);
*(h)=(*(h)<0)? ((*h)*-1):*(h);
printf("\n--- Bilim Insani: %s (Kutle cekimi enerji deneyi) ---\n", bilim_ad);
for(int i=0;i<8;i++){
   double mgh=(*m)*(*h)*(*(yercekimi+i));
   printf("%s gezegeni icin potansiyel enerji=%lf joule\n",*(gezegen+i),mgh);
}

}
void agirlik_hesapla(double *m,double*yercekimi,char (*gezegen_isim)[10],char *bilim_ad){
printf("\n--- Bilim Insani: %s (Agirlik Deneyi) ---\n", bilim_ad);
double mg;
*(m)=((*m)<0)? (-1*(*m)):*(m);
for(int i=0;i<8;i++){
    mg=*(yercekimi+i)*(*m);
    printf("%s gezegeni icin agirlik=%lf newton\n",*(gezegen_isim+i),mg);
}

}
void yukariatis_hesapla(double *v0,double *yer_cekimi,char(*gezegen_isim)[10],char *bilim_insani_ad){
double h;
*(v0)=(*(v0)<0)? (*(v0)*-1):*(v0);
printf("\n---Bilim insani:%s(yukari atis deneyi)---\n",(bilim_insani_ad));
for(int i=0;i<8;i++){
h=((*v0)*(*v0))/(2*(*(yer_cekimi+i)));
printf("%s gezegeni icin sonuc %lf metre \n",*(gezegen_isim+i),h);

}
}
void serbestdusmehesapla(double* sure,double* gezegen_ivme,char (*gezegen_ad)[10],char* bilim_insani_ad){
double h;
    printf("\n---Bilim insani:%s(serbest dusme deneyi)---\n",(bilim_insani_ad));
for(int i=0;i<8;i++){
    h= *(gezegen_ivme+i)* (*sure)*(*sure)*0.5;
    printf("%s gezegeni icin yukseklik sonucu=%lf metre \n",*(gezegen_ad+i),h);

}
}
int main()
{
    char bilim_insani_ad[40];
    int secim;
    double t,V0,m,h,rho,hacim,asansorivme,gezegen_cekim_ivme[8]={3.7,8.87,9.81,3.71,24.79,10.44,8.69,11.15};
    char gezegen_isimleri[8][10]={"Merkur","Venus","Dunya","Mars","Jupiter","Saturn","Uranus","Neptun"};
    printf("Bilim insaninin adini girin\n");
    gets(bilim_insani_ad);
    printf("Sayin %s,deney simulasyonuna hos geldiniz\n ",bilim_insani_ad);
    do{
        printf("\n\nHangi deneyi yapmak istiyorsunuz\n");
        printf("1-Serbest dusme deneyi\n2-Yukari atis deneyi\n3-Agirlik deneyi\n4-Kutlecekimsel potansiyel enerji\n5-Hidrostatik basinc deneyi\n6-Arsimet kaldirma kuvveti deneyi\n7-Basit sarkac periyot deneyi\n8-Sabit ip gerilmesi deneyi\n9-Asansor deneyi\n-1-Cikis\n");
        scanf("%d",&secim);
        switch(secim){
        case 1:
            printf("Sureyi saniye cinsinden giriniz\n");
            scanf("%lf",&t);
            t=(t<0)?(t*-1) :(t);
            serbestdusmehesapla(&t,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
        case 2:
            printf("Ilk hiz degerini m/s cinsinden girin\n");
            scanf("%lf",&V0);
            yukariatis_hesapla(&V0,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
        case 3:
            printf("kutleyi girin\n");
            scanf("%lf",&m);
            agirlik_hesapla(&m,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
        case 4:
            printf("kutleyi girin\n");
            scanf("%lf",&m);
            printf("yuksekligi girin\n");
            scanf("%lf",&h);
            enerjhesapla(&m,&h,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
        case 5:
            printf("Sivi ozkutlesini girin\n");
            scanf("%lf",&rho);
            printf("derinligi girin\n");
            scanf("%lf",&h);
            basinc_hesapla(&rho, &h, gezegen_cekim_ivme, gezegen_isimleri, bilim_insani_ad);
            break;
        case 6:
            printf("Sivi ozkutlesini girin\n");
            scanf("%lf",&rho);
            printf("hacmi girin\n");
            scanf("%lf",&hacim);
            kaldirma_kuvveti_hesapla(&rho,&hacim,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
        case 7:
            printf("sarkacin uzunlugunu girin\n");
            scanf("%lf",&h);
            sarkac_hesapla(&h,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
        case 8:
            printf("kutleyi gir\n");
            scanf("%lf",&m);
            ip_gerilmesi_hesapla(&m,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
            case 9:
            printf("kutleyi gir\n");
            scanf("%lf",&m);
             printf("asansor ivme gir\n");
            scanf("%lf",&asansorivme);
            asansorivmehesapla(&m,&asansorivme,gezegen_cekim_ivme,gezegen_isimleri,bilim_insani_ad);
            break;
            case -1:
                printf("cikis yapiliyor \n");
                break;
            default:
                printf("yanlis secim\n");
                break;
        }

    }while(secim!=-1);
    return 0;
}