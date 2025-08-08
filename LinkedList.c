#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int val;
    struct Node* next;
} Node;

 
void printNode(Node* head){
    if (head==NULL){
        printf("-1\n");
        printf("문제가 발생했습니다\n");
        return;
    }

    //문제없으면 전체 출력
    Node* temp=head;
    while(temp != NULL)
    {
        printf("%d\n", temp->val);
        /* code */
        temp=temp->next;
    }
    
    printf("\n");    
}

void append(Node** head, int value){
    Node* newNode = malloc(sizeof(Node));
    
    if (newNode == NULL) {
        // 메모리 할당 실패 처리
        printf("메모리 할당 실패\n");
        return;
    }

    newNode->val=value;
    newNode->next= NULL;

    // if(head->val==NULL){
    //     *head=newNode;
    // }
    if(*head == NULL){          // *head로 확인
        *head = newNode;        // 첫 번째 노드
    }    
    // else{
    //     head->next= newNode;
    // }
    else{
        Node* temp= *head; //마지막 노드 찾기
        while(temp-> next != NULL){
            temp=temp->next;
        }
        temp->next= newNode;
    }
}

void findNode(Node* head, int target){
    if (head==NULL){
        printf("-1\n");
        printf("문제발생\n");
        return;
    }

    Node* temp=head;
    int idx=0;

    while (temp!=NULL)
    {
        if (temp->val==target)
        {
            printf("타겟 %d 가 인덱스 %d에서 발견됨\n", target, idx);
            return;
        }
        temp= temp->next;
        idx++;
    }
    printf("타겟이 노드에 없음\n");
} 


int main(){
    Node* head= NULL;
    append(&head, 10);
    append(&head, 20);

    printNode(head);
    findNode(head,20);
    findNode(head,30);
    
}