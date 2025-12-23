#include  <stdio.h>
#include  <stdlib.h>
int main(void){
/*visuel*/    
system("clear");
printf("   __                                       _______    \n");
printf("  / /____  _________ ___  __  ___  __      / ___/ /_(_)\n");
printf(" / __/ _ \\/ ___/ __ `__ \\/ / / / |/_/_____/ /  / / / / \n");
printf("/ /_/  __/ /  / / / / / / /_/ />  </_____/ /__/ / / /  \n");
printf("\\__/\\___/_/  /_/ /_/ /_/\\__,_/_/|_|      \\___/_/_/_/   \n");

/*command*/
char command[10000];
char execution[1000];
int exit = 0;
while(exit != 1){
    printf("undercraft@undercraft:~$");
    scanf("%s", &command); 
    sprintf(execution, "%s", command);
    system(execution);
}
}