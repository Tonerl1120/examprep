#include <iostream>
#include <stdlib.h>
#include <time.h>
#include "World.h"
#include "field.h"
#include <cstdlib>

using std::cout;
using std::endl;

int main()
{
    srand (time(NULL));     //Seeding the rand function
    World world = World();  //Creating the game world

    while(!world.isEmpty()) //Harvest the world until it is empty
    {
        //Print the world and then call the execute-function of a random field
        world.printWorld();
        try{
        world.executeField(rand()%4, rand()%3); //CAUTION: The x coordinate can be invalid
        } catch (const std::invalid_argument& e){
        cout << e.what() << endl;
        } catch (...){
        cout << "unknown error" << endl;
        }
    }

    world.printWorld(); //Print the world again in the end
    return 0;
}
