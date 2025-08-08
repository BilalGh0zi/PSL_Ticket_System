#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
cout<<" Dawg watching PSL in the big '25 lmao\n ";
cout<<" Select a match using numbers 1-8\n";
int MatchNo;
string a=   "1) 27th Feb, Islamabad vs Quetta   (Night Match)";
string b=   "2) 28th Feb, Peshawar  vs Lahore   (Night Match)";
string c=   "3) 29th Feb, Islamabad vs Peshawar (Night Match)";
string d=   "4) 1st  Mar, Islamabad vs Karachi  (Night Match)";
string e=   "5) 2nd  Mar, Peshawar  vs Karachi  (Night Match)";
string f=   "6) 3rd  Mar, Peshawar  vs Quetta   (Night Match)";
string g=   "7) 4th  Mar, Peshawar  vs Islamabad  (Day Match)";
string h=   "8) 5th  Mar, Multan    vs Islamabad  (Day Match)";
cout<<    a  <<endl
    <<    b  <<endl
    <<    c  <<endl
    <<    d  <<endl
    <<    e  <<endl
    <<    f  <<endl
    <<    g  <<endl
    <<    h  <<endl;
cin>> MatchNo;
int ENCLOSURE;
cout<<"Select enclosure: \n";
string i=       " 1) VIP-1";
string j=       " 2) VIP-2" ; 
string k=       " 3) IMRAN KHAN";     
string l=       " 4) JAVED MIANDAD";
string m=       " 5) JAVED AKHTAR";
string n=       " 6) AZHAR MEHMOOD";
string o=       " 7) SOHAIB AKHTAR";
string p=       " 8) SOHAIL TANVEER";
string q=       " 9) MIRAN BUKSH";
string r=       "10) YASIR ARAFAT";
cout<<    i  <<endl
    <<    j  <<endl
    <<    k  <<endl
    <<    l  <<endl
    <<    m  <<endl
    <<    n  <<endl
    <<    o  <<endl
    <<    p  <<endl
    <<    q  <<endl
    <<    r  <<endl;
    
cin>>ENCLOSURE;
srand(time(0));
int EmptySeat;
       if(ENCLOSURE==1||ENCLOSURE==2){
       EmptySeat=rand() %251;
       cout<<EmptySeat<<" seats remaining\n";        
       }
              else if(3<=ENCLOSURE && ENCLOSURE<=6){
                    EmptySeat=rand() %1001;
                     cout<<EmptySeat<<" seats remaining\n";        
                      }
                                   else if(7<=ENCLOSURE&& ENCLOSURE<=8){
                                  EmptySeat=rand() %2001;
                                   cout<<EmptySeat<<" seats remaining\n";        
                                   }                    
                                                 else if(9<=ENCLOSURE&& ENCLOSURE<=10){
                                                       EmptySeat=rand() %2501;
                                                        cout<<EmptySeat<<" seats remaining\n";        
                                                        }  
int Ticket;
cout<<"Ticket type:\n"
       <<"1) Family\n"
       <<"2) Individual\n";       
cin>>Ticket;
int Adults;
int Kids;  
int Under5; 
int Under10;          
                     if(Ticket==1){
                     cout<<"Number of Adults? (max 4)\n";
                     cin>> Adults;
                            if(Adults<1||Adults>4){cout<<"Enter valid amount\n";}
                     cout<<"Number of Kids? (Max 5)\n";
                     cin>> Kids;
                            if(Kids<1||Kids>5){cout<<"Enter valid amount\n";}
                            cout<<"How many under age 5?\n";
                            ;cin>> Under5;
                            cout<<"How many older than 5 and younger than age 10?\n";
                            ;cin>> Under10;
                            if(Under5+Under10!=Kids){
                                cout<<"Number of kids ins inconsistent\n";
                            }
              }
                     else if(Ticket==2){
                            cout<<"Number of Adults? (Max 8)\n";
                            cin>>Adults;
                                  if(Adults<1||Adults>8){cout<<"Enter valid amount\n";}
                     }
              string CNIC;
              cout<<"Enter CNIC number\n";
              cin>> CNIC;
               
              ////////////////PRICE CALCULATIONS

float PRICE=0;              
int NDconst=0;
if(MatchNo<=6){
    NDconst=0;//NIGHT
}
    else if(MatchNo>=7){
        NDconst=1;//DAY
    }   
if(NDconst==0){
    if(ENCLOSURE<=2){PRICE=3000;}
        else if(3<=ENCLOSURE&& ENCLOSURE<=6){PRICE=1500;}
            else if(7<=ENCLOSURE&& ENCLOSURE<=8){PRICE=1000;}
                else if(9<=ENCLOSURE&& ENCLOSURE<=10){PRICE=500;}
}
else if(NDconst==1){
    if(ENCLOSURE<=2){PRICE=2000;}
            else if(3<=ENCLOSURE&& ENCLOSURE<=6){PRICE=1000;}
                else if(7<=ENCLOSURE&& ENCLOSURE<=8){PRICE=500;}
                    else if(9<=ENCLOSURE&& ENCLOSURE<=10){PRICE=250;}
}
/////////////DISCOUNTS
int NumTickets = 0;
if (Ticket == 1) {
    NumTickets = Adults + Kids;
} 
    else if (Ticket == 2) {
         NumTickets = Adults;
}

float DisCONST=0;
if(ENCLOSURE<=2){if(NumTickets>5){
    DisCONST=5;
    for(int i=0;5<i&&i<Adults;i++){
        DisCONST=DisCONST+2;
        DisCONST<=15;
    }
}}
if(3<=ENCLOSURE&& ENCLOSURE<=6){
    if(Ticket==1){
        DisCONST=10;
    }
}
if(7<=ENCLOSURE&& ENCLOSURE<=10){
    if(3<=NumTickets&&NumTickets<=5){
        DisCONST=DisCONST+5;
    }
        else if(6<=NumTickets&& NumTickets<=8){
            DisCONST=DisCONST+10;
        }
}           else if(NumTickets>8){
                DisCONST=DisCONST+15;
            }
float SURCONST=0;          
int Popular=0;
if(MatchNo==1||MatchNo==3){
      Popular=1;
      if(Popular>0){SURCONST=SURCONST+10;}
    }        
if(NDconst==1){
    if(NumTickets>8){
        DisCONST=DisCONST+5;
    }
}
float Discount=DisCONST/100;
float DecreasedPrice=PRICE-PRICE*Discount;
float ACTUAL=0;
float SURCHARGE=SURCONST/100;
float INCREASE= PRICE*SURCHARGE; 
ACTUAL = DecreasedPrice+INCREASE;
float TOTAL=0;
TOTAL = ACTUAL*NumTickets;
if(3<=ENCLOSURE&& ENCLOSURE<=6){
 if(Ticket==1){
    TOTAL = TOTAL-ACTUAL*Kids;
        float KidsREBATE= ACTUAL*4/5;
            TOTAL=TOTAL+KidsREBATE;}
cout<<TOTAL;
if(Ticket==2){
    if(Adults>4){
        ACTUAL=ACTUAL*88/100;
    }
}
}
if(Ticket==1){
    TOTAL=TOTAL-ACTUAL*Kids;
    float Undr5Ticket= ACTUAL*70/100;
    float Undr10Ticket= ACTUAL*75/100;
    TOTAL=TOTAL+Under5*Undr5Ticket+Under10*Undr10Ticket;
}
/////////////////////////////////////OUTPUTS
cout<<"//////////////////////////////////////////////////////////////////////////////////////////\n";
cout<<endl<<endl;
cout<<"Total amount due is Rs"<<TOTAL<<endl;
cout<<"Number of Tickets Purchased: "<<NumTickets<<endl;
cout<<"Ticket Type: ";
if(Ticket==1){cout<<"Family\n";}
else if(Ticket==2){cout<<"Individual\n";}
cout<<"CNIC# "<<CNIC<<endl;
cout<<"Selected match: ";
if(MatchNo==1){cout<<a;}
    else if(MatchNo==2){cout<<b;}
        else if(MatchNo==3){cout<<c;}       
            else if(MatchNo==4){cout<<d;}
                else if(MatchNo==5){cout<<e;}
                    else if(MatchNo==6){cout<<f;}
                        else if(MatchNo==7){cout<<g;}
                            else if(MatchNo==8){cout<<h;}
                                cout<<endl;
if(ENCLOSURE==1){cout<<i;}
    else if(ENCLOSURE==2){cout<<j;}
        else if(ENCLOSURE==3){cout<<k;}
            else if(ENCLOSURE==4){cout<<l;}
                else if(ENCLOSURE==5){cout<<m;}
                    else if(ENCLOSURE==6){cout<<n;}
                        else if(ENCLOSURE==7){cout<<o;}
                            else if(ENCLOSURE==8){cout<<p;}
                                else if(ENCLOSURE==9){cout<<q;}
                                    else if(ENCLOSURE==10){cout<<r;}
                                        cout<<endl;                                   















return 0;    
}