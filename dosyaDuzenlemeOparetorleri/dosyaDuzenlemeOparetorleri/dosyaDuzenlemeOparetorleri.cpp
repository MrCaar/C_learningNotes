#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <direct.h>
char konum[400] = "C:/Users/Mr.Caar/Documents/C_learningNotes/dosyaDuzenlemeOparetorleri/duzenlemeDosyalari/";


// stdin terminalden yazilnai pkuma
int main() {
    char cikti[30];

    // _chdir("C:\\Users\\Mr.Caar\\Documents\\C_learningNotes\\dosyaDuzenlemeOparetorleri\\duzenlemeDosyalari");
    system("dir C:\\Users\\Mr.Caar\\Documents\\C_learningNotes\\dosyaDuzenlemeOparetorleri\\duzenlemeDosyalari");

    char dIsim[30];
    printf("Dosyaninizin ismini girin:");
    scanf("%s", dIsim);
    strcat(konum, dIsim);
    

    char buffer[5];
    fgets(buffer, sizeof(buffer), stdin);
    printf("%s", buffer);
    /*
    FILE* dosya=fopen(konum,"a");
    char girilecekler[30];
    printf("yazilacaklar:");
   
    while (strcmp(girilecekler,"\n")) {
        fgets(girilecekler,sizeof(girilecekler), stdin);
        fputs(girilecekler, stdout);
        fputs(girilecekler, dosya);

    }
    fseek(dosya, 0, 0);
    */
    FILE* dosya = fopen(konum, "r");
    
    char girdi[40];
    int i = 0;
    while (fgets(girdi, sizeof(girdi), dosya) != NULL) {
        
        printf("%d %s",++i, girdi);

    }

    fclose(dosya);
}