#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void Otp_gen(){
int Mobile_Number,OTP;
time_t start, end;
int user_pass;
printf("enter mobile number :");
scanf("%d",&Mobile_Number);
srand(time(0));
OTP=1000+rand()%9000;
start=time(0);
printf("OTP has sent to your mobile number\n");
printf("your otp is %d\n",OTP);
printf("otp is valid for only 10 secs\n");
printf("enter your OTP:");
int user_OTP;
scanf("%d",&user_OTP);
end=time(0);
if(difftime(end,start)>10){
    printf("otp is expired,try again later\n"); 
    Otp_gen();
}
else if(OTP==user_OTP){
    printf("otp is verified \n ");
    printf("enter new pass:");
    scanf("%d",&user_pass);
    printf("pass reset successfully");
    return;
}
else{
    printf("wrong otp");
     Otp_gen();
}
}
int main()
{
     Otp_gen();

}