#include <stdio.h>

struct employee {
    int id;
    int salary;
};

int high_salary(struct employee e){

if (e.salary > 50){
    return 1;
}
else{
    return 0;}
}

int count_high_salary (struct employee a[] , int n){
int count = 0 ;
for (int i = 0 ; i<n ; i++){
    if (high_salary (a[i]) == 1){
        count ++ ; 
    }
}
return count ;


}


int main (){
int n ;
scanf("%d", &n ); 
struct employee a[60];

for (int i=0;i<n ; i++){
    print ("enter id :%d , salary :%d", i+1);
    scanf("%d %d", &a[i].id,&a[i].salary);
}

int high = count_high_salary(a,n);
printf( "hifggggg %d",high);

return 0;
}