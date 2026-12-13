#ifndef VEC3_H
#define VEC3_H

#include <cmath>
#include <iostream>


class vec3 {

public:

    double e[3]; // create a double array to store 3D vector

    vec3() : e{0, 0, 0} {} // overloaded default constructor that initialise the default vector to {0, 0, 0}

    vec3(double e0, double e1, double e2) : e{e0, e1, e2} {} // another overloaded constructor that passes 3 double variables into the vector

    double x() const {return e[0]; } // function that returns the x vector component
    double y() const {return e[1]; } // function that returns the y vector component
    double z() const {return e[2]; } // function that returns the z vector component


    
    // VEC3 HEADER FILE IS STILL A WIP



};







#endif