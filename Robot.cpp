#include <iostream>
#include <string>

 using namespace std;


 class Robot 
 {
 
public: 

 string name; 
 int max_speed;
 int speed;
 int energy;
 
 Robot(string robot_name, int robot_max_speed)
  
 {
 cout << "Robot created!" << robot_name << endl;
 speed = 0;
 energy=100;
 name = robot_name;
 max_speed = robot_max_speed;
 srand(time(0)); //time(0) is the seed , uses actaul time so you get a different seed
 } 
 
int increase_speed(int speed_increase) 
 {
    cout << "                      " << endl;
    cout << "Robot " << name << " stats:"<< endl;
    cout << "energy before speed increase is: " << energy << endl;

 if (energy > 0)
    {
        speed = speed + speed_increase;
        energy= energy - speed_increase*2;
    
                if (speed >=  max_speed) 
            {
                speed = max_speed;
                cout << "max speed has been reached by " << name << endl;
                return 1;
            }
        cout << "Speed increase. Current speed is: " << speed << endl;    
        }
 else 
 {
    energy=100; //therefore it never increased its speed
    cout << "The robot does not have enough energy to increase its speed. Its recharging " <<  endl;
    
 }
 

 return 0;
 }

};

 int main()
 {
 Robot robot1("Robo1", 1000); //the class needs to be declared after it was createn
 Robot robot2("Robo2", 1000);

int f1,f2;

    while (true) 
    {
        f1 = robot1.increase_speed(rand() % 51);
        f2 = robot2.increase_speed(rand() % 51);

        // Compare speeds
        if (robot1.speed > robot2.speed)
           {
             cout << "                      " << endl;
            cout << "Currently ahead: " << robot1.name << " with speed " << robot1.speed << endl;
           }
        else if (robot2.speed > robot1.speed)
            {
            cout << "                      " << endl;
            cout << "Currently ahead: " << robot2.name << " with speed " << robot2.speed << endl;
            }
            else
             {
            cout << "                      " << endl;
            cout << "Both robots are tied at speed " << robot1.speed << endl;
             }

        // Check if any robot reached max speed
        if (f1 == 1) {
            cout << "The winner is: " << robot1.name << " with a speed of " << robot1.speed << endl;
            break;
        }
        if (f2 == 1) {
            cout << "The winner is: " << robot2.name << " with a speed of " << robot2.speed << endl;
            break;
        }

        cout << "-----------------------------" << endl; // separate iterations
    }
   
 
 //robot1.increase_speed(7);
 //rand()%51 this makes it between 0 and 50
 return 0;

 }


 