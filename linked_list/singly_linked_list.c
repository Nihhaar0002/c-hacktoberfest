/*
  singly_linked_list.c
  Data structure: Singly Linked List (insert at begin, insert at end, insert at position, delete begin, delete end, delete position, display)
  Language: C
*/

	#include <stdio.h>
	#include <stdlib.h>
	struct node{
		int data;
		struct node*next;
	}*head=NULL,*p,*q,*newnode;
	int length(){
			int l;
			l=0;
			p=head;
			if(head==NULL){
			l=0;
				
			}
			else{
				do{
					l++;
					p=p->next;
				}while(p!=NULL);
				
			}
			return l;
		}
	void insert_begin(){
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("\nEnter the elemet to be inserted\n");
		scanf("%d",&newnode->data);
		newnode->next=NULL;
		if(head==NULL){
			head=newnode;
		}
		else{
			newnode->next=head;
			head=newnode;
			printf("\n%d is inserted\n",newnode->data);
		}
	}
	void insert_end(){
	     	p=head;
	     	newnode=(struct node*)malloc(sizeof(struct node));
	    	printf("\nEnter the elemet to be inserted\n");
			scanf("%d",&newnode->data);
	    	newnode->next=NULL;
		if(head==NULL){
			head=newnode;
		}
		else{
			while(p->next!=NULL){
				p=p->next;
		}
		     p->next=newnode;
		   
			printf("\n%d is inserted\n",newnode->data);
		}
	}
		
		void insert_pos() {
    int pos, i;
    printf("\nEnter the element to be inserted: ");
    newnode = (struct node *)malloc(sizeof(struct node));
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    printf("\nEnter the position to insert %d: ", newnode->data);
    scanf("%d", &pos);

    if (pos > length() + 1) {
        printf("\nInsertion not possible at position %d\n", pos);
        free(newnode);
        return;
    }

    if (pos == 1) {
        newnode->next = head;
        head = newnode;
    } else {
        p = head;
        for (i = 1; i < pos - 1; i++) {
            p = p->next;
        }
        newnode->next = p->next;
        p->next = newnode;
    }
    printf("\n%d is inserted at position %d\n", newnode->data, pos);
}

		
		void del_begin(){
			p=head;
			if(head==NULL){
				printf("\nEmpty list\n");
			}
			else{
				printf("\n%d is deleted\n",p->data);
				head=p->next;
				free(p); 
			}
		}
		void del_end(){
			p=head;
			if(head==NULL){
				printf("\nEmpty list\n");
			}
			else {
			while(p->next!=NULL){
				q=p;
			    p=p->next;	
		    	}
			printf("\n%d is deleted\n",p->data);
			free(p);
			q->next=NULL;		
			}
		}
		void del_pos(){
				//p=head;
			int pos;
			printf("\nEnter the position to be deleted\n");
			scanf("%d",&pos);
			if(head==NULL){
				printf("\nEmpty list\n");
			}
		
			else
			{
				if(pos>length())
				   {
					printf("\nDeletion is not possible\n");
					
				   }
				else
				   {
				      p=head;
					  for(int i=1;i<pos;i++){
					  	
						q=p;
						p=p->next;
					}
					q->next=p->next;
					free(p);
				}
			}
		}
		void display(){
			
			if(head==NULL){
				printf("\nEmpty list\n");
			}
		
			else{
					p=head;
				printf("\nElements in the list\n");
				while(p!=NULL){
					
					printf("%d ",p->data);
					p=p->next;
		}
			}
		}
		
	
	int main(){
		int n,c;
		while(1){
		
		printf("\nSelect any operation with Single linked list\n");
		printf("\n1.INSERTION\n2.DELETION\n3.DISPLAY\n4.EXIT\n");
	    scanf("%d",&n);
		switch(n){
			case 1:printf("\n1.Insert at begin\n2.Insert at end\n3.Insert at given position");
			    scanf("%d",&c);
			    switch(c){
			    	case 1:insert_begin();
			    	       break;  
					case 2:insert_end();
					       break;
					case 3:insert_pos();
					        break;	   	       
				}
				break;
				case 2:printf("\n1.DELETION at begin\n2.DELETION at end\n3.DELETION at given position");
			        scanf("%d",&c);
			    switch(c){
			    	case 1:del_begin();
			    	       break;  
					case 2:del_end();
					       break;
					case 3:del_pos();
					        break;	   	       
	      	}break;
		        case 3:display();
		               break;
		               case 4:exit(0);
		                      break;
		         default : printf("\nInvalid selection\n");
				           break;     
	  }
	}
	}
