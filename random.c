#include <stdio.h>
int main(){
    FILE *pFile =fopen("C:\\Users\\HP\\OneDrive\\Desktop\\output.txt","w");
    char text[] =" But of course it will! Whoever wins this war becomes justice!";
    if(pFile==NULL){
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(pFile, "%s",text);
    printf("File written successfully!\n");
    fclose(pFile);
    return 0;
}