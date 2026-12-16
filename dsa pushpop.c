#include<stdio.h>
#include<stdlib.h>
#define size 4
int Top=-1, input_array[size];
    void push();
    void pop();
    void show();
    
    int main ()
    {
        int choice;
        while(1)
        {
            printf("\noperation performed by stack");
            printf("\n1.push the element\n2.pop the element\n3.show\n4.End");
            printf("\n\nEnter the choice:");
            scanf("%d",&choice);
            switch(choice)
            {
                case 1:
				push();
                break;
                case 2:pop();
                break;
                case 3:show();
                break;
                case 4:exit(0);
                default:printf("/invalid choice!!");
            }
        }
    }
    void push()
    {
        int x;
        if(Top==size-1)
        {
            printf("\noverflow!!");
        }
        else
        {
            printf("\nEnter element to be inserted to the stack:");
            scanf("%d",&x);
            Top=Top+1;
            input_array[Top]=x;
        }
    }
    void pop()
    {
        if(Top==-1)
        {
            printf("\nunderflow!!");
        }
        else
        {
            printf("\npopped element:%d",input_array[Top]);
            Top=Top-1;
        }
    }
    void show()
    {
    	int i;
        if(Top==-1)
        {
            printf("\nunderflow!!");
        }
        else
        {
            printf("\nElements present in the stack:\n");
            for(i=Top;i>=0;--i){
			
            printf("%d\n",input_array[i]);
        }
        }
    }

