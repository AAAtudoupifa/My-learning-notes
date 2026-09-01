#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct{
	char name[10];
	int number;
	int clas;
	char sex;
}student;
student stu[200];
int count=0;

//1.菜单
void menu(){
printf("***********************\n");
printf("欢迎使用学生信息管理系统\n");
printf("1.增加学生信息\n2.减少学生信息\n3.修改学生信息\n4.查找学生信息\n5.显示学生信息\n6.退出系统\n");
printf("***********************\n");}
//2.增加学生信息
void add(){
	if(count>=200){
		printf("人数已满！！！");
		return;}
	else {
	printf("请输入学生姓名：");
	scanf("%s",stu[count].name);
	printf("请输入学生学号：");
	scanf("%d",&stu[count].number);
	printf("请输入学生性别：");
	scanf(" %c",&stu[count].sex);
	printf("请输入学生班级：");
	scanf("%d",&stu[count].clas);
	count++;
	printf("增加成功！\n");}
}
//3.减少学生信息
void del(){
	int a=0,j=0,flag=0;
	if (count ==0){
			printf("暂无学生信息！\n");
			return;}
	else {
		printf("请输入要删除的学生学号：");
		scanf("%d",&a);
		for(int i=0;i<count;i++){
			if(stu[i].number==a){
				flag=1;
				j=i;
				for(j;j<count-1;j++){
					stu[j]=stu[j+1];
				}
				count--;
				printf("学生删除完毕！\n");
				break;
			}			
		}
		if(flag==0) printf("学生不存在！\n");
	}		
}
//4.修改学生信息
void change(){
	int a=0,d=0,flag=0;
	char  b[10];
	char c;
		if (count ==0){
				printf("暂无学生信息！\n");
				return;}
		else {
			printf("请输入要修改的学生学号：");
			scanf("%d",&a);
			for(int i=0;i<count;i++){
						if(stu[i].number==a){
							flag=1;
							printf("请输入新的学生姓名：");
							scanf("%s",b);
							strcpy(stu[i].name,b);
							printf("请输入新的学生学号：");
							scanf("%d",&a);
							stu[i].number=a;
							printf("请输入新的学生性别：");
							scanf(" %c",&c);
							stu[i].sex=c;
							printf("请输入新的学生班级：");
							scanf("%d",&d);
							stu[i].clas=d;
							printf("信息修改完成！\n");
							break;
						}						
}
if(flag==0) printf("学生不存在！\n");
}}
//5.查找学生信息
void find(){
	int a,flag=0;
	if (count ==0){
		printf("暂无学生信息！\n");
		return;}
	else{
		printf("请输入学生学号：");
		scanf("%d",&a);
		for(int i=0;i<count;i++){
			if(stu[i].number==a){
				printf("姓名\t学号\t性别\t班级\n");
				printf("%s\t%d\t %c\t%d\n",stu[i].name,stu[i].number,stu[i].sex,stu[i].clas);
					flag=1;
					break;
					}		
					}
		if(flag==0){
			printf("未找到该学生！\n");
		}			
			}	
		}
		

//6.显示学生信息
void show(){
	if (count ==0){
	printf("暂无学生信息！\n");
	return;}
	else {
	printf("姓名\t学号\t性别\t班级\n");
	for(int i=0;i<count;i++){
	printf("%s\t%d\t %c\t%d\n",stu[i].name,stu[i].number,stu[i].sex,stu[i].clas);
	}}
}
//7.学生排序
void bubble(){
	student temp;
	for(int i=0;i<count-1;i++){
		for(int j=0;j<count-1-i;j++){
			if(stu[j].number>stu[j+1].number){
				temp=stu[j];
				stu[j]=stu[j+1];
				stu[j+1]=temp;
			}
		}
	}
}
int main(){
	int a;
	while(1){
		menu();
		bubble();
		printf("请输入要进行的操作：");
		scanf("%d",&a);
		switch(a){
			case 1:add();
				break;
			case 2:del();
				break;
			case 3:change();
				break;
			case 4:find();
				break;
			case 5:show();
				break;
			case 6:printf("已安全退出!\n");//退出系统
				   exit(0);
				   break;
			default:printf("输入错误！\n");
				break;
		}
	}
	return 0;
}
