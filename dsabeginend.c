#include<stdlib.h>
#include<stdio.h>

void create();
void display();
void insert_begin();
void insert_end();
void insert_post();
 void delete_begin();
 void delete_end();
 void delete_end();
 void delete_post();

struct node{
    int info;
    struct node *next;
};

struct node *start=NULL;
int main(){
    int choice;
    while(1){
        printf("MENU\n");
        printf("1.Create  \n");
        printf("2.Display  \n");
        printf("3.Insert at the begining\n");
        printf("4.Insert at the end\n");
        printf("5.Insert at specified position  \n");
        printf("6.Delete from begining\n");
        printf("7.Delete from the end\n");
        printf("8.Delete from specified position\n");
        printf("9.Exit    \n");
        printf("n......................n");
        printf("\nEnter your Choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1: 
            create();
            break;
            case 2: 
            display();
            break;
            case 3:
            insert_begin();
            break;
            case 4:
            insert_end();
            break;
            case 5:
            insert_post();
            break;
             case 6:
             delete_begin();
             break;
             case 7:
             delete_end();
             break;
             case 8:
             delete_post();
             break;
            case 9:
            exit(0);
            break;
            default:
            printf("Wrong Choice \n");
            break;
        }

    }
    return 0;
}
 
void create(){
    struct node *newnode, *temp;
    newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("\nOut of Memory Space:\n");
        exit(0);
    }
    printf("Enter the data value for the node: ");
    scanf("%d",&newnode->info);
    newnode->next=NULL;
    if(start==NULL){
        start=newnode;
    }
    else{
        temp=start;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
}

void display(){
    struct node *temp;
    if(start == NULL){
        printf("List is empty");
        return;
    }
    else{
        temp=start;
        printf("The List Element are: ");
        while(temp!=NULL){
            printf("%d",temp->info);
            temp=temp->next;
        }
    }
}

void insert_begin(){
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("Out of Memory Space");
        return;
    }
    printf("Enter th data value for the node:");
    scanf("%d",&newnode->info);
    newnode->next=NULL;
    if(start==NULL){
        start=newnode;
    }
    else{
        newnode->next=start;
        start=newnode;
    }
}

void insert_end(){
    struct node *newnode,*temp;
    newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("Out of Memory Space");
        return;
    }
    printf("Enter the data value for the node:");
    scanf("%d",&newnode->info);
    newnode->next=NULL;
    if(start==NULL){
        start=newnode;
    }
    else{
        temp=start;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
}

void insert_post(){
    struct node *temp, *newnode;
    int i,pos;
    newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("Out of Memory Space");
        return;
    }
    printf("Enter the position for the new node to be inserted:");
    scanf("%d",&pos);
    printf("\nEnter the data value of the node:");
    scanf("%d",&newnode->info);

    newnode->next=NULL;
    if(pos==0){
        newnode->next=start;
        start=newnode;
    }
    else{
        for(i=0,temp=start; i<pos-1; i++){
            temp=temp->next;
            if(temp==NULL){
                printf("Position not found:[Handel with care]");
                return;
            }
        }
        newnode->next=temp -> next;
        temp->next=newnode;
    }
}
void delete_begin()
{
	struct node*temp;
	if(start==NULL)
	{
		printf("List is empty:");
		return;
	}
	else
	{
		temp=start;
		start=start->next;
		printf("The deleted element is %d",temp->info);
		free(temp);
	}
}
void delete_end()
{
	struct node*temp,*ptr;
	if(start==NULL){
		printf("List   is empty");
		exit(0);
	}
	else if(start->next==NULL){
		ptr=start;
		start=NULL;
		printf("The delete element is %d",ptr->info);
		free(ptr);
	}
	else{
		ptr=start;
		while(ptr->next!=NULL){
			temp=ptr;
			ptr=ptr->next;
		}
		temp->next=NULL;
		printf("The delete element is %d",ptr->info);
		free(ptr);
	}
}
void delete_pos(){
	int i,pos;
	struct node*temp,*ptr;
	if(start==NULL)
	{
		printf("the list is empty");
		exit(0);
	}
	else{
		printf("Enter the position of the  node to be deleted:");
		scanf("%d",&pos);
		if(pos==0){
			ptr=start;
			start=start->next;
			printf("The deleted element is %d ",ptr->info);
			free(ptr);
		}
		else{
			ptr=start;
			for(i=0; i<pos; i++){
				temp=ptr;
				ptr=ptr->next;
				if(ptr==NULL){
					printf("Position is not found");
					return;
				}
			}
			temp->next=ptr->next;
			printf("The delete element is %d",ptr->info);
			free(ptr);
		}
		
	}
}
