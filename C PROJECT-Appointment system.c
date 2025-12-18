#include<stdio.h>
char j,id[10],ac[10];
char str[50],date[50];
int a,t,h,age,count=0;
void time()
{
    printf("Enter the Timing(HH MM):");
    scanf("%d %d",&t,&h);
    if((t<0)||(t>23)||(h<0)||(h>60))
    {
        printf("Invalid entry\n");
        time();
    }
    else if((t>8 && t<=19)||(t==8 && h>=0)||(t==19 && h==0))
    {
        printf("Available (%d.%d)\n",t,h);
        printf("Enter the Patient name:");
        scanf("%s",str);
        printf("Age:");
        scanf("%d",&age);
        printf("Enter date(dd/mm/yyyy):");
        scanf("%s",date);
        printf("Patient Details:%s\(%d)\n",str,age);
        printf("Appointment Date:%s\n",date);
    }
    else
    {
        printf("Sorry!We are available only at 8am to 7pm.Try again\n",t,h);
        time();
    }
}
void upi()
{
    printf("Enter the UPI:");
    scanf("%s",id);
    count=0;
    for(j=0;id[j]!='\0';j++)
    {
        count++;
    }
    if(count==10)
    {
        printf("Enter the Amount:");
        scanf("%d",&a);
        if(a>=50 && a<=100)
        {
        printf("Appointment Confirmed.Thanks!\n");
        }
        else
        {
            printf("Please pay minimum Rs.50/-\n");
            upi();
        }
    }
    else
    {
        printf("Invalid Account no!try again\n");
        upi();
    }
}
void net()
{
    printf("Enter the A/C no:");
    scanf("%s",ac);
    count=0;
    for(j=0;ac[j]!='\0';j++)
    {
        count++;
    }
    if(count==10)
    {
        printf("Enter the Amount:");
        scanf("%d",&a);
        if(a>=50 && a<=100)
        {
        printf("Appointment Confirmed.Thanks!\n");
        }
        else
        {
            printf("Please pay minimum Rs.50/-\n");
            net();
        }
    }
    else
    {
        printf("Invalid Account no!try again\n");
        net();
    }
}
void main()
{
    printf("             Welcome!\n     ");
    printf("SRI DHANVANTRI HOSPITAL   \nNo.123,Medical college Road,Thanjavur-613001\n");
    int n,t,h,m,a,b,s,v,w,y;
    char i,com[100],u;
    while(1)
    {
    printf("\n1.Appointment Booking\n2.Complaints\n");
    scanf("%d",&n);
    switch(n)
    {
       case 1: printf("A.Cardiology\nB.Dentistry\nC.Dermatology\nD.Diabetology\n");
               scanf(" %c",&i);
    switch(i)
    {
        case 'A':
            printf("1.Dr.Arun M.S\n2.Dr.Prakash M.S\n3.Dr.VimalM.S\n");
            scanf("%d",&s);
    switch(s)
    {
        case 1:printf("Dr.Arun M.S\n");
               time();
               printf("Payment for Booking\n 1.yes\n2.no\n");
            scanf("%d",&m);
            if(m==1)
            {
            printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
            scanf("%d",&u);
            switch(u)
            {
                case 1:upi();
                break;
                case 2:net();
                break;
            }
            }
            else if(m==2)
            {
                printf("Plan yourself before 1hour from your Appointment,Thankyou");
            }
            break;
        case 2:printf("Dr.Prakash M.S\n");
                  time();
                  printf("Payment for Booking\n 1.yes\n2.no\n");
            scanf("%d",&m);
            if(m==1)
            {
            printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
            scanf("%d",&u);
            switch(u)
            {
                case 1:upi();
                break;
                case 2:net();
                break;
            }
            }
            else if(m==2)
            {
                printf("Plan yourself before 1hour from your Appointment,Thankyou");
            }
            break;
        case 3:printf("Dr.Vimal M.S\n");
                  time();
                  printf("Payment for Booking\n 1.yes\n2.no\n");
            scanf("%d",&m);
            if(m==1)
            {
            printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
            scanf("%d",&u);
            switch(u)
            {
                case 1:upi();
                break;
                case 2:net();
                break;
            }
            }
            else if(m==2)
            {
                printf("Plan yourself before 1hour from your Appointment,Thankyou");
            }
            break;
    }
    break;
        case 'B':
            printf("1.Dr.Babu BDS\n2.Dr.Dhinesh BDS\n3.Dr.Muthukrishnan\n");
            scanf("%d",&v);
    switch(v)
    {
        case 1:printf("Dr.Babu BDS\n");
                 time();
                 printf("Payment for Booking\n 1.yes\n2.no\n");
            scanf("%d",&m);
            if(m==1)
            {
            printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
            scanf("%d",&u);
            switch(u)
            {
                case 1:upi();
                break;
                case 2:net();
                break;
            }
            }
            else if(m==2)
            {
                printf("Plan yourself before 1hour from your Appointment,Thankyou");
            }
            break;
        case 2:printf("Dr.Dhinesh BDS\n");
                  time();
                  printf("Payment for Booking\n1.yes\n2.no\n");
                  scanf("%d",&m);
                  if(m==1)
                  {
                   printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                   scanf("%d",&u);
                switch(u)
                {
                    case 1:upi();
                    break;
                    case 2:net();
                    break;
                }
                }
                else if(m==2)
                {
                    printf("Plan yourself before 1hour from your Appointment,Thankyou");
                }
            break;
        case 3:printf("Dr.Muthukrishnan BDS\n");
                   time();
                   printf("Payment for Booking\n1.yes\n2.no\n");
                   scanf("%d",&m);
                   if(m==1)
                   {
                    printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                    scanf("%d",&u);
                    switch(u)
                    {
                     case 1:upi();
                     break;
                     case 2:net();
                     break;
                    }
                }
                else if(m==2)
                {
                    printf("Plan yourself before 1hour from your Appointment,Thankyou");
                }
            break;
        }
        break;
        case 'C':
            printf("1.Dr.Vijay M.D\n2.Dr.Banupriya M.D\n3.Dr.Lohitha M.D\n");
            scanf("%d",&w);
    switch(w)
    {
        case 1:printf("Dr.Vijay M.D\n");
                 time();
                 printf("Payment for Booking\n1.yes\n2.no\n");
                 scanf("%d",&m);
                if(m==1)
                {
                printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                scanf("%d",&u);
                switch(u)
                {
                    case 1:upi();
                    break;
                    case 2:net();
                    break;
                }
                }
                else if(m==2)
                {
                    printf("Plan yourself before 1hour from your Appointment,Thankyou");
                }
            break;
        case 2:printf("Dr.Banupriya BDS\n");
               time();
               printf("Payment for Booking\n1.yes\n2.no\n");
               scanf("%d",&m);
               if(m==1)
               {
                   printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                   scanf("%d",&u);
                switch(u)
                {
                    case 1:upi();
                    break;
                    case 2:net();
                    break;
                }
                }
                else if(m==2)
                {
                    printf("Plan yourself before 1hour from your Appointment,Thankyou");
                }
            break;
        case 3:printf("Dr.Lohitha M.D\n");
                    time();
                    printf("Payment for Booking\n1.yes\n2.no\n");
                    scanf("%d",&m);
                    if(m==1)
                    {
                    printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                    scanf("%d",&u);
                    switch(u)
                    {
                        case 1:upi();
                        break;
                        case 2:net();
                        break;
                    }
                    }
                    else if(m==2)
                    {
                        printf("Plan yourself before 1hour from your Appointment,Thankyou");
                    }
            break;
        }
    break;
        case 'D':
            printf("1.Dr.Balamurali M.B.B.S,M.D\n2.Dr.Vishnupriya M.B.B.S\n3.Dr.Fathima M.D\n");
            scanf("%d",&y);
    switch(y)
    {
        case 1:printf("Dr.Balamurali M.B.B.S,M.D\n");
                 time();
                 printf("Payment for Booking\n1.yes\n2.no\n");
                 scanf("%d",&m);
                if(m==1)
                {
                printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                scanf("%d",&u);
                switch(u)
                {
                    case 1:upi();
                    break;
                    case 2:net();
                    break;
                }
                }
                else if(m==2)
                {
                    printf("Plan yourself before 1hour from your Appointment,Thankyou");
                }
            break;
        case 2:printf("Dr.Vishnupriya M.B.B.S\n");
                    time();
                    printf("Payment for Booking\n1.yes\n2.no\n");
                    scanf("%d",&m);
                    if(m==1)
                    {
                    printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                    scanf("%d",&u);
                    switch(u)
                    {
                        case 1:upi();
                        break;
                        case 2:net();
                        break;
                    }
                    }
                    else if(m==2)
                    {
                        printf("Plan yourself before 1hour from your Appointment,Thankyou");
                    }
            break;
        case 3:printf("Dr.Fathima M.D\n");
                    time();
                    printf("Payment for Booking\n1.yes\n2.no\n");
                    scanf("%d",&m);
                    if(m==1)
                    {
                    printf("Choose the mode of Payment:\n1.UPI\n2.Netbanking\n");
                    scanf("%d",&u);
                    switch(u)
                    {
                        case 1:upi();
                        break;
                        case 2:net();
                        break;
                    }
                    }
                    else if(m==2)
                    {
                        printf("Plan yourself before 1hour from your Appointment,Thankyou");
                    }
                    break;
        }
        break;
            }
    break;
}
    switch(n)
    {
        case 2: printf("Write your feedback\n");
               scanf("%s",com);
               printf("SORRY for the inconvenience!Will take action soon\n");
                break;
    }
    }
}

