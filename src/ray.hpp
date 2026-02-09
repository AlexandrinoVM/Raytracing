#ifndef RAY_H
#define RAY_H
#include "vec3.hpp"
class ray{
    public:
    ray(){}
    ray(vec3& origin,vec3& direction): org(origin),dir(direction){}
    const vec3& getOrigin()const {return org;}
    const vec3& getDir()const {return dir;}

private:
    vec3 org;
    vec3 dir;
    
};

#endif 
