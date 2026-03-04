/*Senarious based the bahubali2 the seen that baladeva was make the golden statuch for his own then it collects golds form poor family and rich family also temple gode golds*/
#include<stdio.h>
#include<string.h>

struct Family{
int houseNo;
char memberName[30];
int category;//1=poor,2=rich,3=temple
int gold;
char status[15];//safe or punished
};
int main()
{
int i,n;
printf("Enter number of families:");
scanf("%d",&n);
struct Family fam[50];//satic allocation,max 50 families
//input data
for(i=0;i<n;i++)
{
printf("\nEnter details for Family%d:\n",i+1);
printf("House No:");
scanf("%d",&fam[i].houseNo);
printf("Family Member Name:");
scanf("%s",fam[i].memberName);
printf("Category (1=poor,2=Rich,3=Temple):");
scanf("%d",&fam[i].category);
printf("Gold given:");
scanf("%d",&fam[i].gold);

//puishment statment
if(fam[i].gold==0)
{
	strcpy(fam[i].status,"Punished");
}
else
{
	strcpy(fam[i].status,"Safe");
}
}
//disply database
printf("\n------------Bhallaladeva's Gold Collection -----------------\n");
printf("%-10s | %-15s | %-10s | %-10s | %-10s\n","House No","Memeber Name","Category","Gold","Satues");
printf("-----------------------------------------------------------------\n");
for(i=0;i<n;i++)
{
	char categoryName[10];
	if(fam[i].category==1)
		strcpy(categoryName,"Poor");
	else if(fam[i].category==2)
		strcpy(categoryName,"Rich");
	else if(fam[i].category==3)
		strcpy(categoryName,"Temple");
	else 
		strcpy(categoryName,"Unkown");


printf("%-10d | %-15s | %-10s | %-10d | %-10s\n",fam[i].houseNo,fam[i].memberName,categoryName,fam[i].gold,fam[i].status);
}
//Total gold collected
int total=0;
for(i=0;i<n;i++)
{
total+=fam[i].gold;
}
printf("\n Total Gold Collected:%d\n",total);

//Strategy:next round,punished familie will give the gold
printf("\n---Strategy for next Round -------\n");
for(i=0;i<n;i++)
{
	if(strcmp(fam[i].status,"Punished")==0)
		printf("House :%d (%s) was punshed . Next time , they will give gold.\n",fam[i].houseNo,fam[i].memberName);
}

return 0;
}
