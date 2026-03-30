#pragma once

#include <cmath>
#include <iostream>

class vec3 {
    public:
        double e[3];
        vec3() : e{0,0,0} {}
        vec3(double e0, double e1, double e2) : e{e0, e1, e2} {}

        double x() const {return e[0];}
        double y() const {return e[1];}
        double z() const {return e[2];}

        vec3 operator-() const { return vec3(-e[0], -e[1], -e[2]); }
        double operator[](int i) const { return e[i]; }
        double& operator[](int i) { return e[i]; }

        vec3& operator+=(const vec3& v) {
            for (int i = 0; i < 3; i++) {
                e[i] += v.e[i];
            }
            return *this;
        }
        
        vec3& operator*=(double t) {
            for (int i = 0; i < 3; i++) {
                e[i] *= t;
            }
            return *this;
};
