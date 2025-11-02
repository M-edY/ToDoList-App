//To-Do List App: Develop a command-line to-do list app that allows users to add, remove, and mark tasks as completed.
#include <stdio.h>
#include <string.h>
#define MAX_TASK_NAME 10
#define MAX_TASKS 100

typedef struct Task{
    char name[MAX_TASK_NAME];
    int day;
    int month;
    int year;
    int TaskDone;
}task;

typedef struct Task_Overview{
    task task[MAX_TASKS];
    int TaskCount;
}Task_overview;

void Make_Task(Task_overview *task_overview){

    printf("Enter Task's Name: ");
    getchar();
    fgets(task_overview->task[task_overview->TaskCount].name,MAX_TASK_NAME,stdin);
    task_overview->task[task_overview->TaskCount].name[strcspn(task_overview->task[task_overview->TaskCount].name,"\n")] = 0;

    printf("day/month/year format\n");
    printf("Enter the day: ");
    scanf("%d",&task_overview->task[task_overview->TaskCount].day);

    printf("Enter the month: ");
    scanf("%d",&task_overview->task[task_overview->TaskCount].month);

    printf("Enter the year: ");
    scanf("%d",&task_overview->task[task_overview->TaskCount].year);

    task_overview->task[task_overview->TaskCount].TaskDone=0;
    task_overview->TaskCount ++;
}

void Print_Tasks(Task_overview *task_overview){

    for(int i=0;i<task_overview->TaskCount;i++){
        printf("Task%d: %s, date: %d/%d/%d, status: %s \n",
            i+1,
            task_overview->task[i].name,
            task_overview->task[i].day,
            task_overview->task[i].month,
            task_overview->task[i].year,
            task_overview->task[i].TaskDone? "Done :)":"Not Yet :(");
    }
}

void Mark_As_Done(Task_overview *task_overview){
    int choice;
    printf("select task to make as done: ");
    scanf("%d",&choice);
    task_overview->task[choice-1].TaskDone =1;
    printf("Good job, let's keep it up!\n");

}

void Delete_task(Task_overview *task_overview){
    int choice;
    printf("select task to delete: ");
    scanf("%d",&choice);
    for(int i=choice-1;i<task_overview->TaskCount-1;i++){
        task_overview->task[i] = task_overview->task[i+1];
    }
    task_overview->TaskCount --;

    printf("Task removed!");
}

int main(){
    Task_overview task_overview;
    task_overview.TaskCount = 0;
    int choice;
        printf("Welcome To-DO!\n");
    while(1){
        printf("1.Make Tasks\n");
        printf("2.Delete Tasks\n");
        printf("3.Mark Tasks As Done\n");
        printf("4.Print Tasks\n");
        printf("5. Exit\n");
        printf("-->Enter Your Choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                Make_Task(&task_overview);
                break;
            
            case 2:
                Delete_task(&task_overview);
                break;
            case 3:
                Mark_As_Done(&task_overview);
                break;
            case 4:
                Print_Tasks(&task_overview);    
                break;
            case 5:
            printf("Goodbye!\n");
                return 0;
                
        }

        
        printf("\n");

    }

    return 0;
}