#include "Field.h"
#include <iostream>
#include <stdlib.h>
using std::cout;

Field::Field(){
    this->points = 0;
    this->display = ' ';
}
Field::~Field(){

}
void Field::displayField(){
    cout << this->display;
}

int Field::getPoints(){
    return this->points;
}

void Field::setPoints(int newPoints){
    this->points = newPoints;
}

char Field::getChar(){
    return this->display;
}
