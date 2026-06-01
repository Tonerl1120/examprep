#ifndef RECURRINGFIELD_H
#define RECURRINGFIELD_H
#include <cstdlib>

#include <Field.h>


class RecurringField : public Field
{
    public:
        RecurringField();
        virtual ~RecurringField();
        bool execute() override;

    protected:

    private:
};

#endif // RECURRINGFIELD_H
