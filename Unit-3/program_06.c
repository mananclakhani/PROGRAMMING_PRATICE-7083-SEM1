Void main 
        { 
  float salary,hra,ta,da,pf,gross; 
  scanf("%f",&salary); 
  if(salary>=5000) 
  { 
   Hra=salary*5/100; 
   Ta=salary*6/100; 
   Da=salary*4/100; 
   Pf=salary*5/100; 
  } 
  else 
  { 
   Hra=salry*4/100; 
   Ta=salary*5/100; 
   Da=salary*3/100; 
   Pf=salary*4/100; 
  } 
  Gross=salary+hra+ta+da-pf; 
  printf("/nhra=%.2f",hra); 
  printf("/nta=%.2f",ta); 
  printf("/nda=%.2f",da); 
  printf("/npf=%.2f",pf); 
  printf("/ngross salary=%.2f",gross); 
   
  }
