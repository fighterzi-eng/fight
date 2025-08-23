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
                return dmg;

            }
            else{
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
        fighter(bool alive=true,int health=300,string name,int wep1,int wep2,int wep3){
            this->name=name;
            this->wep1=wep1;
            this->wep2=wep2;
            this->wep3=wep3;
        }
        bool checkhealth(){
            if(health>0){
                return alive;
            }
            else{
                alive=false;
                return alive;

            }

            
        }
        void takedmg(int a){
            health=health-a;

        }
        string taunt(){
            return "i"+name+"shall defeat you";
        }




};





int main(){
    


}
