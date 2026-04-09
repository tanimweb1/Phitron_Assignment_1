// 01

#include<stdio.h>
2
int main(){
3
​
4
printf("Hello, world! I am learning C programming language. ^_^\n");
5
printf("Programming is fun and challenging. /\\/\\/\\\n");
6
printf("I want to give my 100%% dedication to learn!\tI will succeed one day.");
7
    return 0;
8
}





// 02

1
#include<stdio.h>
2
int main(){
3
​
4
long long int a,b;
5
scanf("%lld%lld",&a,&b);
6
printf("%lld",a*b);
7
​
8
    return 0;
9
}




// 03

    #include<stdio.h>
int main(){

int a;
scanf("%d",&a);

if(a%3==0){
    printf("YES\n");
}
else{
    printf("NO");
}

    return 0;
}
    

// 04

#include<stdio.h>
int main(){

int a;
scanf("%d",&a);

for(int i = 1;i<=a;i++){
if(i%3==0 && i%7==0){
    printf("%d\n",i);
}


}



    return 0;
}




// 05

#include<stdio.h>
int main(){

int a;
scanf("%d",&a);
if(a<=1000){
    printf("Bad luck!\n");
}
else if(a>1000 && a<1500 ){
printf("I will buy Punjabi\n");
}
else if(a>=1500){
    printf("I will buy Punjabi\nI will buy new shoes\nAlisa will buy new shoes\n");
}





    return 0;
}
