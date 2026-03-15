#include <stdio.h>
#include <math.h>
#include <string.h>

void prvi_zadatak();
void drugi_zadatak();
void treci_zadatak();
void cetvrti_zadatak();
void peti_zadatak();
void sesti_zadatak();



int main()
{

    int broj_zadatka;
    printf("Unesi broj zadatka 1 - 6:");
    scanf("%d", &broj_zadatka);

    switch (broj_zadatka)
    {
    case 1:
        prvi_zadatak();
        break;
    
    case 2:
        drugi_zadatak();
        break;
       
    case 3:
        treci_zadatak();
        break;
    
    case 4:
        cetvrti_zadatak();
        break;

    case 5:
        peti_zadatak();
        break;

    case 6:
        sesti_zadatak();
        break;
        
    default:
        printf("Zadatak mora biti od 1 do 6!");
        break;
    }

}

void prvi_zadatak(){
    int a;
    int b;
    int zbir = 0;
    int razlika = 0;
    int proizvod = 0;
    double kolicnik = 0;
    double koren_a = 0;
    double koren_b = 0;
    printf("1. Napisati program koji za dve zadate celobrojne promenljive ispisuje redom njihov zbir, razliku, proizvod, količnik i kvadratni koren.\n\n");


    printf("Unesi celobrojnu vrednost broja a: ");
    scanf("%d", &a);

    printf("Unesi celobrojnu vrednost broja b: ");
    scanf("%d", &b);

    zbir = a + b;
    razlika = a - b;
    proizvod = a * b;
    kolicnik = (double)a / b;
    koren_a = sqrt(a);
    koren_b = sqrt(b);

    printf("Zbir: %d\n", zbir);
    printf("Razlika: %d\n", razlika);
    printf("Proizvod: %d\n", proizvod);
    printf("Kolicnik: %.2lf\n", kolicnik);
    printf("Koren broja %d: %.2lf\n", a, koren_a);
    printf("Koren broja %d: %.2lf\n", b,koren_b); 


}

void drugi_zadatak(){
    int sekunde;
    int minute;
    int sati;
    int ukupno;

    printf("2. U programu omogućite unos broja sekundi i ispišite odgovarajuće vreme u satima, minutama i sekundama.\n\n");

    printf("Unesi vreme u sekundama: ");
    scanf("%d", &ukupno);

    sati = ukupno / 3600;
    minute = (ukupno % 3600) / 60;
    sekunde = ukupno % 60;

    

    printf("\n%d sekundi je isto sto i %d sati, %d minuta, %d sekundi\n", ukupno, sati, minute, sekunde);

}

void treci_zadatak(){

    int a;
    int obim = 0;
    double povrsina = 0;

    printf("3. Napisati program koji omogućuje unos stranice a jednakostraničnog trougla. Program računa obim i površinu trougla.\n\n");

    printf("Unesi duzine stranica a jednakostraničnog trougla: ");
    scanf("%d", &a);

    obim = 3 * a;
    povrsina = (a * a * sqrt(3)) / 4;

    printf("Ako su stranice jednakostraničnog trougla %d, povrsina je: %.2lf i obim je: %d\n", a, povrsina, obim);

}

void cetvrti_zadatak(){

    int a;
    int b;
    int c;
    float aritmeticka_sredina;

    printf("4. U programu omogućite unos tri broja. Program treba da računa i ispisuje aritmetičku sredinu sa 3 decimalna mesta.\n\n");
    
    printf("Unesi vrednost broja a: ");
    scanf("%d", &a);

    printf("Unesi vrednost broja b: ");
    scanf("%d", &b);

    printf("Unesi vrednost broja c: ");
    scanf("%d", &c);
    aritmeticka_sredina = (a + b + c) / 3.0;
    printf("Aritmeticka sredina ova tri broja bila bi %.3f", aritmeticka_sredina);
}

void peti_zadatak() {
    int x1;
    int x2;
    int y1;
    int y2;
    float d;

    printf("Unesi tacku A (x1 y1): ");
    scanf("%d %d", &x1, &y1);

    printf("Unesi tacku B (x2 y2): ");
    scanf("%d %d", &x2, &y2);

    d = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));

    printf("Udaljenost je %.2f\n", d);
}

void sesti_zadatak() {

    int trocifreni;
    int stotke;
    int desetke;
    int jedinice;
    float aritmeticka;

    printf("6. U programu omogućite unos trocifrenog broja. Ispisati njegove cifre i njihovu aritmetičku sredinu.\n\n");
    printf("Unesi trocifreni broj: ");
    scanf("%d", &trocifreni);

    stotke = trocifreni / 100;
    desetke = (trocifreni % 100) / 10;
    jedinice = trocifreni % 10;



    aritmeticka = (stotke + desetke + jedinice) / 3.0;
    printf("%d\n%d\n%d\n", stotke, desetke, jedinice);
    printf("Aritmeticka sredina broja %d je %.2f", trocifreni, aritmeticka);
    



}
