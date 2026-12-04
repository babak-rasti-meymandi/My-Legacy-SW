void GetDate(int &year ,int &month ,int &day){
   int leap;
   //MD number of days in months
   int md[13]={0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
   leap=year%4;
   if(leap==0)md[2]=29;
   year -= 621; 
   //handling exceptions in Date calculation
   int except;
   except=(leap==0)? 20 : 21;
   if(month==3 && day<except) year -= 1;
   if(month<=2) year -= 1;
   int d=day;
   //Counting Days passed
   for(int i=1 ; i<month ; i++)
      d = d + md[i];
   day = d - 79 ;
   if(day <= 0)
      if(leap==1)
         day +=366;
      else
         day +=365;
   //Days passed from beginnig of the new year
   d=day;
   if(d>186){
      d -= 186;
      day = d % 30;
      if(day==0)day=30;
         month = 7 + (d-day) / 30;
   }else{
      day = d % 31;
      if(day==0) day=31;
         month=((d-day)/31) +1;
   }
}