#ifndef WORLD_H
#define WORLD_H
#include<vector>
#include<Field.h>


class World
{
    public:
        World();
        virtual ~World();
        void printWorld();
        void executeField(int x, int y);
        bool isEmpty();
    protected:

    private:
        std::vector<std::vector<Field*>> myFields;
};

#endif // WORLD_H
