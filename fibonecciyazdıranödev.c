#include<stdio.h>
#include<math.h>
#include<locale.h>
int main()
{	
    setlocale(LC_ALL,"turkish");
    
    int sayi,i,a,b,c;
    printf("Kaç tane sayý yazýlsýn? ");
    scanf("%d",&sayi);
    i=1;
    a=0;
    b=1;
    while(i<=sayi)
    {
      printf("%d ",a);
      c = a + b;
      a = b;
      b = c;
      i++;
    }
return 0;

}
