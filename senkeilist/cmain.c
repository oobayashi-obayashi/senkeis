#include <stdio.h>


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
    void apper(senkei *root,int n){
        
    }
    int main(void){
    void *temp = malloc(8*sizeof(senkei));

}
