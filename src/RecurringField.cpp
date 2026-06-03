#include "RecurringField.h"

RecurringField::RecurringField()
{
    //Vorlage: .executeField(rand()%4, rand()%3);
    this->display = 'O';
    this->points = rand()%3+1;
}

RecurringField::~RecurringField()
{
    //dtor
}


bool RecurringField::execute(){
    bool returnValue = false;
    if (this->points >= 1){
        this->points--;
        returnValue = true;
    } else if (this->points < 1){
        returnValue = false;
    }
    return returnValue;

}
