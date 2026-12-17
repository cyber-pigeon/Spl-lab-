 #include<stdio.h>
 void descending(int arra[100],int n)
 {
     int i;
     for(i=0;i<n;i++)
     {
         scanf("%d",&arra[i]);
     }
     int j,temp;
     for(i=0;i<n-1;i++)
     {
         for(j=0;j<n-1;j++)
         {
             if(arra[j]<arra[j+1])
             {
                 temp = arra[j];
                 arra[j]= arra[j+1];
                 arra[j+1]= temp;
             }
         }
     }
     for(i=0;i<n;i++)
     {
         printf("%d\t",arra[i]);
     }
 }
 int main()
 {
     int arra[100],n;
     scanf("%d",&n);

     descending(arra,n);

     return 0;
 }
