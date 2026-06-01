#include "World.h"
#include "vector"
#include "RecurringField.h"
#include "PlainField.h"
#include <cstdlib>

World::World()
{
    std::vector<std::vector <Field*>> myFields;
    for (int x = 0; x < 3; x++ ){
        for (int y = 0; y < 3; y++){
            int chance = rand()%2;
            if (chance == 0){
                myFields.push_back(new RecurringField());
            } else if (chance == 1) {
                myFields.push_back(new PlainField());
            }
        }

    }
}

World::~World()
{
    for (int x = 0; x < 3; x++) {
        for (int y = 0; y < 3; y++){
            delete myFields[x][y];
        }
    }
    myFields.clear();
}
