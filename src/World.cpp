#include "World.h"
#include "vector"
#include "RecurringField.h"
#include "PlainField.h"
#include <cstdlib>
#include <stdexcept>
#include <iostream>
using std::vector;
using std::cout;
using std::endl;

World::World()
{
    for (int x = 0; x < 3; x++){
        vector<Field*> row;

        for (int y = 0; y < 3; y++){
            int chance = rand()%2;
            if (chance == 0){
                row.push_back(new RecurringField());
            } else if (chance == 1){
                row.push_back(new PlainField());
            }
        }
        myFields.push_back(row);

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

void World::printWorld(){
    for (int x = 0; x < 3; x++){
        for (int y = 0; y < 3; y++){
            Field* currentField = this->myFields[x][y];
            currentField->displayField();
        }
        cout << endl;
    }
}

void World::executeField(int x, int y){
    if (x < 0 || x > 2 || y < 0 || y > 2){
        throw std::invalid_argument("Koordinaten nicht innerhalb des grids!"); // deswegen muss ich das dann in der main mit try {} catch {} implementieren
    }
    bool wasExecuted = this->myFields[x][y]->execute();


    if (wasExecuted == true) {
        int currentFieldPoints = this->myFields[x][y]->getPoints();
        if (currentFieldPoints > 0) {
            while (true){
                int newX = rand()%3;
                int newY = rand()%3;
                char kindOfField =  this->myFields[newX][newY]->getChar();
                if (kindOfField == '_'){
                    Field* newField = new RecurringField();
                    newField->setPoints(currentFieldPoints);

                    // switch new field
                    delete myFields[newX][newY];
                    myFields[newX][newY] = newField;

                    break;
                }
            }

    }
    delete myFields[x][y];
    Field* replacementField = new PlainField();
    myFields[x][y] = replacementField;
    }
}

bool World::isEmpty(){
    bool returnValue = true;
    for (int x = 0; x < 3; x++){
        for (int y = 0; y < 3; y++){
            char kindOfField =  this->myFields[x][y]->getChar();
            if (kindOfField == 'O'){
                returnValue = false;
            }
        }
    }
    return returnValue;
}
