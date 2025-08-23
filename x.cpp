#include<iostream>
#include<cstdlib>
using namespace std;
class weapons{
    private:
        string name;
        int dmg;
        float chance;
        int code;
    public:
        weapons(string name ,int dmg,float chance,int code){
            this->name=name;
            this->dmg=dmg;
            this->chance=chance;
            this->code=code;
        }
        int attack(){
            int random=rand()%101;
            if (random >=(1-chance)*100){
                cout <<name<<" achieved a succesful hit"<<endl;
                return dmg;

            }
            else{
                cout <<name<<" missed"<<endl;
                return 0;
            }

        }
        int getcode(){
            return code;
        }
        string getname(){
            return name;
        }
        







};
class fighter{
    private:
        bool alive;
        int health;
        string name;
        int wep1;
        int wep2;
        int wep3;
    public:
        fighter(string name,int wep1,int wep2,int wep3,bool alive=true,int health=300){
            this->name=name;
            this->wep1=wep1;
            this->wep2=wep2;
            this->wep3=wep3;
            this->alive=alive;
            this->health=health;
        }
        bool checkhealth(){
            if(health>0){
                return alive;
            }
            else{
                alive=false;
                cout<<name<<" died"<<endl;
                return alive;

            }

            
        }
        void takedmg(int a){
            health=health-a;

        }
        string taunt(){
            return "i, "+name+" shall defeat you hahaha";
        }
        int choose_wep(){
            int arr[3]={wep1,wep2,wep3};
            int wep=rand() % 3;
            return wep;
        }
        string announce_turn(){
            return "its "+name+"`s turn";
        }





};





int main(){
    weapons list[6]={weapons("iron rifle",6,1,1),weapons("energy sword",12,0.8,2),weapons("shoulder canon",45,0.25,3)
        ,weapons("fusion canon",9,0.9,4),weapons("fusion sword",18,0.7,5),weapons("tank mode",60,0.15,6)};

    fighter optimus("optimus",1,2,3);
    fighter megatron("megatron",4,5,6,330);
    int i=0;
    fighter& attacker=optimus;
    fighter& reciever=megatron;
    while (optimus.checkhealth()==true && megatron.checkhealth()==true){
        if ((i%2)==0){
            fighter& attacker=optimus;
            fighter& reciever=megatron;
        }
        else{
            fighter& attacker=optimus;
            fighter& reciever=megatron;

        }
        cout<<attacker.announce_turn()<<endl;
        cout<<reciever.taunt()<<endl;
        int weapon=attacker.choose_wep();
        cout<<"the chosen weapon is "<<list[weapon].getname()<<endl;
        int hurt=list[weapon].attack();
        reciever.takedmg(hurt);
        




    }




}
