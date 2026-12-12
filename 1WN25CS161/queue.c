#include <stdio.h>
#define MAX 5
int queue[MAX];
int f = -1,r = -1;
void insert(){
  int item;
  if(r==MAX-1){
    printf("Queue Overflow\n");
  }
  else{
    printf("Enter the element to insert:");
    scanf("%d",&item);
    if(f==-1)
      f = 0;
    r++;
    queue[r] = item;
    printf("Element inserted Successfully.\n");
  }
}
void delete(){
  if(f==-1){
    printf("Queue underflow!Queue is Empty.\n");
  }
  else{
    printf("Deleted element:%d\n",queue[f]);
    if(f==r){
      f=-1;
      r=-1;
    }
    else{
      f++;
    }
  }
}
void display(){
  int i;
  if(f==-1||f>r){
    printf("Queue is Empty!");
    return;
  }
  else{
    printf("Queue elements are:");
    for(i=f;i<r;i++){
      printf("%d",&queue[i]);
    }
    printf("\n");
  }
}
int main(){
  int choice;

  while(1){
    printf("\n--Queue Operations--");
    printf("1.Insert\n");
    printf("2.Delete\n");
    printf("3.Display\n");
    printf("4.Exit\n");
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice){
      case 1:
          insert();
            break;
      case 2:delete();
            break;
      case 3:display();
            break;
      case 4:
            return 0;
      default:
        printf("Invalid choice!,Try again\n");
    }
  }
  return 0;
}
