#include<stdio.h>
#include<string.h>
struct voterlist{
  long long int voterid;
  char vname[20];
  int age;
  char gender[10];
  char voted[5];
};
int main(){ 
  FILE *fp;
  int n;
  printf("enter no.of voter details \n");
  scanf("%d",&n);
  struct  voterlist d[n];
  for (int i=0;i<n;i++){
    printf("Enter the details of the voter\n");
    printf("enter voter id no\n");
    scanf("%lld",&d[i].voterid);
    printf("Enter the voter name\n");
    scanf("%s",d[i].vname);
    printf("Enter age of the voter\n");
    scanf("%d",&d[i].age);
    printf("Enter voter gender\n");
    scanf("%s",d[i].gender);
    printf("Enter voter has voted or not(Y/N)\n");
    scanf("%s",d[i].voted);
  }
  fp=fopen("voter.txt","w");
  fprintf(fp,"%-5s %-20s %-20s %-20s %-20s %-20s\n","S.NO","VOTER ID","VOTER NAME","VOTER AGE","VOTER GENDER","VOTED OR NOT");
  for (int i=0;i<n;i++){
    fprintf(fp,"%-5d %-20lld %-20s %-20d %-20s %-20s\n",i+1,d[i].voterid,d[i].vname,d[i].age,d[i].gender,d[i].voted);
  }
  fclose(fp);
  char lline[200];
  fp=fopen("voter.txt","r");
  if (fp==NULL){
    printf("Error:cannot open file\n");
    return 1;
  }
  printf("ALL VOTER DETAILS\n");
  while (fgets(lline,sizeof(lline),fp)){
    printf("%s",lline);
  }
  fclose(fp);
  int y=n;
  printf("Do you want to append new voter details (Y/N)\n");
  char a;
  scanf("%s",&a);
  if ((a=='Y')||(a=='y')){
    printf("how many voter details do you want to append\n");
    int b;
    scanf("%d",&b);
    struct voterlist d1;
    fp=fopen("voter.txt", "a");
    if (fp==NULL) {
          printf("Error opening file");
          return 1;
    }
    for (int i=0;i<b;i++){
      printf("Enter the details of the voter\n");
      printf("enter voter id no\n");
      scanf("%lld",&d1.voterid);
      printf("Enter the voter name\n");
      scanf("%s",d1.vname);
      printf("Enter voter age\n");
      scanf("%d",&d1.age);
      printf("Enter voter gender\n");
      scanf("%s",d1.gender);
      printf("Enter voter has voted or not(Y/N)\n");
      scanf("%s",d1.voted);
      fprintf(fp,"%-5d %-20lld %-20s %-20d %-20s %-20s\n",y+1,d1.voterid,d1.vname,d1.age,d1.gender,d1.voted );
    }
    fclose(fp);
  }
  else
  {
    printf("move on next step\n");
  }
  printf("Do you want to search any voter details by names(Y/N)\n");
  char s;
  scanf("%s",&s);
  if ((s=='Y')||(s=='y')){
    char line[200];
    char votername[50];
    int found=0;
    fp =fopen("voter.txt","r");
    if (fp==NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }
    printf("Enter the name to search:");
    scanf("%s",votername);
    //fgets(line,sizeof(line),fp);
    while (fgets(line,sizeof(line),fp)) {
      if (strstr(line,votername)){ 
        printf("voter details found\n");
        printf("%s",line);
        found=1;
        break;
      }
    }
    if(!found){
        printf("'%s' not found in the file.\n",votername);
    }
    fclose(fp);
  }
  else{
    printf("move on next step\n");
  }
  printf("Do you want to delete any voter details by names  (Y/N)");
  char del;
  scanf("%s",&del);
  if ((del=='Y')||(del=='y')){
    printf("how many voter details do you want to delete\n");
    int c;
    scanf("%d",&c);
    char lines[200][300];
    char delname[50];
    int count=0;
    int found2=0;
    fp =fopen("voter.txt","r");
    if (fp==NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }
    while(fgets(lines[count],sizeof(lines[count]),fp)){
    count++;
    }
    fclose(fp);
    for (int i=0;i<c;i++){
      printf("enter the voter name to delete");
      scanf("%s",delname);
      fp=fopen("voter.txt","w");
      for(int i=0;i<count;i++){
        if(strstr(lines[i],delname)){
          found2=1;
          continue;
        }
        fputs(lines[i],fp);
      }
      fclose(fp);
      if(found2){
        printf("voter details %s deleted successfully\n",delname);
      }
      else{
        printf("voter details not found\n");
      } 
    }
  }
  char llline[200];
  fp=fopen("voter.txt","r");
  if (fp==NULL){
    printf("Error:cannot open file\n");
    return 1;
  }
  printf("ALL VOTER DETAILS\n");
  while (fgets(llline,sizeof(llline),fp)){
    printf("%s",llline);
  }
  fclose(fp);
  printf("PROJECT IS COMPLETED SUCCESSFULLY");
}
