#ifndef VECTORS_HPP
#define VECTORS_HPP
#include <cmath>

namespace UtilMath{
template <typename Type>
class vec3 {
    public:
    Type e[3];
    vec3() : e{0,0,0} {}
    vec3(Type e0, Type e1, Type e2) : e{e0, e1, e2} {}


    vec3 operator-() const { return vec3(-e[0], -e[1], -e[2]); }
    Type operator[](int i) const { return e[i]; }
    Type& operator[](int i) { return e[i]; }
 vec3& operator+=(const vec3& v) {
        e[0] += v.e[0];
        e[1] += v.e[1];
        e[2] += v.e[2];
        return *this;
    }

    vec3& operator*=(Type t) {
        e[0] *= t;
        e[1] *= t;
        e[2] *= t;
        return *this;
    }

    vec3& operator/=(Type t) {
        return *this *= 1/t;
    }

    double length() const {
        return std::sqrt(length_squared());
    }

    double length_squared() const {
        return e[0]*e[0] + e[1]*e[1] + e[2]*e[2];
    }
};

template <typename Type>
class vec4 {
public:
    Type e[4];

    vec4() : e{0, 0, 0, 0} {}
    vec4(Type e0, Type e1, Type e2, Type e3) : e{e0, e1, e2, e3} {}
    vec4(const vec3<Type>& v, Type e3 = 0) : e{v.e[0], v.e[1], v.e[2], e3} {}

    vec4 operator-() const { return vec4(-e[0], -e[1], -e[2], -e[3]); }
    Type operator[](int i) const { return e[i]; }
    Type& operator[](int i) { return e[i]; }

    vec4& operator+=(const vec4& v) {
        e[0] += v.e[0];
        e[1] += v.e[1];
        e[2] += v.e[2];
        e[3] += v.e[3];
        return *this;
    }

    vec4& operator*=(Type t) {
        e[0] *= t;
        e[1] *= t;
        e[2] *= t;
        e[3] *= t;
        return *this;
    }

    vec4& operator/=(Type t) {
        return *this *= Type{1} / t;
    }

    double length() const {
        return std::sqrt(length_squared());
    }

    double length_squared() const {
        return e[0]*e[0] + e[1]*e[1] + e[2]*e[2] + e[3]*e[3];
    }
};

template <typename Type>
inline vec3<Type> operator+(const vec3<Type>& u, const vec3<Type>& v) {
    return vec3<Type>(u.e[0] + v.e[0], u.e[1] + v.e[1], u.e[2] + v.e[2]);
}

template <typename Type>
inline vec3<Type> operator-(const vec3<Type>& u, const vec3<Type>& v) {
    return vec3<Type>(u.e[0] - v.e[0], u.e[1] - v.e[1], u.e[2] - v.e[2]);
}

template <typename Type>
inline vec3<Type> operator*(const vec3<Type>& u, const vec3<Type>& v) {
    return vec3<Type>(u.e[0] * v.e[0], u.e[1] * v.e[1], u.e[2] * v.e[2]);
}

template <typename Type>
inline vec3<Type> operator*(Type t, const vec3<Type>& v) {
    return vec3<Type>(t*v.e[0], t*v.e[1], t*v.e[2]);
}

template <typename Type>
inline vec3<Type> operator*(const vec3<Type>& v, Type t) {
    return t * v;
}

template <typename Type>
inline vec3<Type> operator/(const vec3<Type>& v, Type t) {
    return (1/t) * v;
}

template <typename Type>
inline Type dot(const vec3<Type>& u, const vec3<Type>& v) {
    return u.e[0] * v.e[0]
         + u.e[1] * v.e[1]
         + u.e[2] * v.e[2];
}

template <typename Type>
inline vec3<Type> cross(const vec3<Type>& u, const vec3<Type>& v) {
    return vec3<Type>(u.e[1] * v.e[2] - u.e[2] * v.e[1],
                      u.e[2] * v.e[0] - u.e[0] * v.e[2],
                      u.e[0] * v.e[1] - u.e[1] * v.e[0]);
}

template <typename Type>
inline vec3<Type> unit_vector(const vec3<Type>& v) {
    return v / v.length();
}

template <typename Type>
inline vec4<Type> operator+(const vec4<Type>& u, const vec4<Type>& v) {
    return vec4<Type>(u.e[0] + v.e[0], u.e[1] + v.e[1], u.e[2] + v.e[2], u.e[3] + v.e[3]);
}

template <typename Type>
inline vec4<Type> operator-(const vec4<Type>& u, const vec4<Type>& v) {
    return vec4<Type>(u.e[0] - v.e[0], u.e[1] - v.e[1], u.e[2] - v.e[2], u.e[3] - v.e[3]);
}

template <typename Type>
inline vec4<Type> operator*(const vec4<Type>& u, const vec4<Type>& v) {
    return vec4<Type>(u.e[0] * v.e[0], u.e[1] * v.e[1], u.e[2] * v.e[2], u.e[3] * v.e[3]);
}

template <typename Type>
inline vec4<Type> operator*(Type t, const vec4<Type>& v) {
    return vec4<Type>(t * v.e[0], t * v.e[1], t * v.e[2], t * v.e[3]);
}

template <typename Type>
inline vec4<Type> operator*(const vec4<Type>& v, Type t) {
    return t * v;
}

template <typename Type>
inline vec4<Type> operator/(const vec4<Type>& v, Type t) {
    return (Type{1} / t) * v;
}

template <typename Type>
inline Type dot(const vec4<Type>& u, const vec4<Type>& v) {
    return u.e[0] * v.e[0]
         + u.e[1] * v.e[1]
         + u.e[2] * v.e[2]
         + u.e[3] * v.e[3];
}

template <typename Type>
inline vec4<Type> unit_vector(const vec4<Type>& v) {
    return v / v.length();
}
};
#endif