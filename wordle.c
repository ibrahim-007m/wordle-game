#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 50

int main() {
    
    char hedef[] = "ROKET";   // Gizli kelime
    int uzunluk = strlen(hedef);
    
    char tahmin[MAX];
    char dogru[MAX];
    char yanlisYer[100] = "";
    char olmayan[100] = "";
    
    int bulundu = 0;
    
    printf("WORDLE OYUNU\n");
    
    // Başlangıç ekranı
    for(int i = 0; i < uzunluk; i++){
        dogru[i] = '_';
    }
    dogru[uzunluk] = '\0';
    
    while(!bulundu){
        
        printf("\nKelime: ");
        for(int i = 0; i < uzunluk; i++){
            printf("%c ", dogru[i]);
        }
        
        printf("\nYeri Yanlis Harfler: %s", yanlisYer);
        printf("\nOlmayan Harfler: %s\n", olmayan);
        
        printf("\nTahmin giriniz: ");
        scanf("%s", tahmin);
        
        if(strlen(tahmin) != uzunluk){
            printf("Kelime uzunlugu %d olmali!\n", uzunluk);
            continue;
        }
        
        bulundu = 1;
        
        for(int i = 0; i < uzunluk; i++){
            
            tahmin[i] = toupper(tahmin[i]);
            
            if(tahmin[i] == hedef[i]){
                dogru[i] = tahmin[i];
            }
            else{
                bulundu = 0;
                
                int varMi = 0;
                
                for(int j = 0; j < uzunluk; j++){
                    if(tahmin[i] == hedef[j]){
                        varMi = 1;
                        break;
                    }
                }
                
                if(varMi){
                    if(!strchr(yanlisYer, tahmin[i])){
                        int len = strlen(yanlisYer);
                        yanlisYer[len] = tahmin[i];
                        yanlisYer[len+1] = ' ';
                        yanlisYer[len+2] = '\0';
                    }
                }
                else{
                    if(!strchr(olmayan, tahmin[i])){
                        int len = strlen(olmayan);
                        olmayan[len] = tahmin[i];
                        olmayan[len+1] = ' ';
                        olmayan[len+2] = '\0';
                    }
                }
            }
        }
        
        if(strcmp(tahmin, hedef) == 0){
            printf("\nTebrikler! Kelime: %s\n", hedef);
            break;
        }
    }
    
    return 0;
}

