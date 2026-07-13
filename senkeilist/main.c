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
    int main(void){
    senkei a;
    senkei b;
    senkei c;
    senkei d;
    senkei e;
    init(&a,0,&b);
    init(&b,1,&c);
    init(&c,2,&d);
    init(&d,3,&e);
    printf("\n%d",a.next(&a,3));
}
