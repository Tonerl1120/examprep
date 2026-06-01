#include "RecurringField.h"

RecurringField::RecurringField()
{
    //Vorlage: .executeField(rand()%4, rand()%3);
    display = 'O';
    points = rand()%3;
}

RecurringField::~RecurringField()
{
    //dtor
}

bool RecurringField::execute(){
    if (this->points > 1){
        this->points--;
        return true;
    }
    return false;

}
