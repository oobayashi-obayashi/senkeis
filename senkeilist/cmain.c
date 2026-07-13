#include <stdio.h>
#include <stdlib.h>


    typedef struct senkei{
        int (*next)(struct senkei* self,int n);
        int data;
        struct senkei* after; 
    }senkei;

    int mover(struct senkei* self,int n){
        printf("%d->",(*self).data);
    if(n < 1){
            return self->data;
        }
    return  (self->after->next(self->after,n-1));
    }


    int init(senkei *now,int n_data,senkei *n_next){
        (*now).data = n_data;
        (*now).after = n_next;
        (*now).next = mover;
       return 0;
    }
    senkei*  append(senkei* root,int new_data);
    senkei*  append(senkei* root,int new_data){
        if(root -> after == NULL){
            senkei* re;
            if((re = (senkei*)malloc(sizeof(senkei))) == NULL){
                return NULL;
            }
            root -> after = re;
            re->data = new_data;
            re->next = mover;
            re->after = NULL;
            return re;
            
        }

        return append(root->after,new_data);
}
    int fire(senkei *root);
    int fire(senkei *root){
        if(root == NULL) return 0;
       return  fire(root -> after);
    }

    


int main(void){
    senkei root;
    root.data = 0;
    root.next = mover;
    root.after= NULL;
    int num = 80192;
    for(int i = 1; i<num;i++){
    append(&root,i);
    printf("%d\n",i);
    }
    printf("\n%d",root.next(&root,num-1));
    fire((&root)->after);

    return 0;
}
