#include <stdio.h>

/*void check (int ch){
  
    if(ch>0){
        printf("+");
    }else{
        printf("-");
    }
}
int main(){
    int ch;
    scanf("%d", &ch);
    check(ch);
    return 0;
}*/

/*void largest(int a,int b){
    if(a>b)
    {
        printf("a is greater");
    }
    else if(b>a)
    {
        printf("b is greater");
    }
    else
    {
        printf("number is equal");
    }

    
}
int main(){
    int a,b;
    printf("enter a no.:");
    scanf("%d",&a);
    
      printf("enter a no.:");
    scanf("%d",&b);
      largest(a,b);
    
}*/

/*void check(int a){
    if(a%2==0){
        printf("no. is even");
    }else{
        printf("no. is odd");
    }
}
int main(){
    int a;
    printf("enter a no.:");
    scanf("%d",&a);
    check(a);
}*/


/*int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    (a>b)?printf("a is greater than b"):printf("a is less than b");
    return 0;
}*/


/*int main(){
    int a=2, b=3,c;
    c=(a+=3,b+=4,a+b);
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d",c);
    return 0;
}*/


/*void check(int a){
    if(a>0){
        printf("+");
    }
    else if(a==0){
        printf("neutral");
    }
    else if(a<0){
        printf("-");
    }
}
int main(){
    int a;
    scanf("%d",&a);
    check(a);
    return 0;
}*/


int main(){
    int a,b;
    int choice;
    int result;
    scanf("%d %d",&a,&b);
    printf("menu driven calculator\n");
    printf("+ on click 1");
    printf("- on click 2");
    printf("* on click 3");
    printf("/ on click 4");
    scanf("%d",&choice);

if(choice==1){
    result=a+b;
    printf("%d",result);
}
else if(choice==2){
    result=a-b;
    printf("%d",result);
}
else if(choice==3){
    result=a*b;
    printf("%d",result);
}
else if(choice==4){
    result=a/b;
    printf("%d",result);
}
return 0;
}


