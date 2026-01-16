#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>

struct personel
{
    char adi[40];
    struct personel *sonraki;
};

typedef struct personel dugum;

dugum *oncekiDugum, *yeni, *silinecek, *head;

void listele(void);
void ekle(char *s);
void sil(char *s);
void enUzunBul(void);
void ara(char *aranan);

int main()
{
    int sec;
    char s[40];
    head = (dugum*) malloc(sizeof(dugum));
    if (head == NULL) {
        fprintf(stderr, "Bellek tahsisi basarisiz!\n");
        return 1;
    }
    strcpy(head->adi, "listenin basi");
    head->sonraki = NULL;

    while(1)
    {
        system("cls"); 
        listele();
        printf("\n\n1 - Ekle\n2 - Sil\n3 - En uzun isim\n4 - cikis\n\nsec:");
        scanf("%d",&sec);
        switch (sec) 
        {
            case '1': 
                printf("\nAdi :");
                fgets(s, sizeof(s), stdin);
                s[strcspn(s, "\n")] = 0;
                ekle(s);
                break;
            
            case '2':
                printf("\nAdi :");
                fgets(s, sizeof(s), stdin);
                s[strcspn(s, "\n")] = 0;
                sil(s);
                break;
            
            case '3':
                enUzunBul();
                break;
            
            case '4':
                exit(0);
                break;
        }
    }

}

void ara(char *aranan)
{
    dugum *p;
    p = head;
    oncekiDugum = head;
    
    while (p->sonraki != NULL)
    {
        p = p->sonraki;
        if (strcmp(p->adi, aranan) >= 0)
            break;
        oncekiDugum = p;
    }
}

void ekle(char *s)
{
    yeni = (dugum *)malloc(sizeof(dugum));
    if (yeni == NULL) {
        fprintf(stderr, "Bellek tahsisi basarisiz!\n");
        return;
    }
    strcpy(yeni->adi, s);
    ara(yeni->adi);
    yeni->sonraki = oncekiDugum->sonraki;
    oncekiDugum->sonraki = yeni;
}

void sil(char *s)
{
    ara(s);
    silinecek = oncekiDugum->sonraki;
    if (silinecek != NULL)
    {
        oncekiDugum->sonraki = silinecek->sonraki;
        free(silinecek);
    }
}

void listele(void)
{
    dugum *p;
    p = head->sonraki;
    
    while (p != NULL)
    {
        printf("%s \n", p->adi);
        p = p->sonraki;
    }
}

void enUzunBul(void)
{
    dugum *p, *enuzun;
    p = head->sonraki;
    enuzun = p;
    
    while (p != NULL)
    {
        if (strlen(p->adi) >= strlen(enuzun->adi))
        {
            enuzun = p;
        }
        p = p->sonraki;
    }
    if (enuzun != NULL)
    {
        printf("\nEn uzun : %s Uzunluk: %lu", enuzun->adi, strlen(enuzun->adi));
    }
    getchar();
}
