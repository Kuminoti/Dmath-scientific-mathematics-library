#pragma once

#ifndef D_FUNCTIONS_HPP
#define D_FUNCTIONS_HPP

#include"dataTypes.hpp" 
#include<random>
#include<limits>
#include<chrono>
#include <ctime>
#include <iomanip>
#include <sstream>


NAMESPACESTART



//Mathmatical operations:

inline constexpr auto sec  = [](double x) ->double {return 1/std::cos(x); };
inline constexpr auto cec  = [](double x) ->double {return 1/std::sin(x); };
inline constexpr auto cot  = [](double x) ->double {return 1/std::tan(x); };

inline constexpr auto asec = [](double x) ->double { return std::acos(1/x); };
inline constexpr auto acsc = [](double x) ->double { return std::asin(1/x); };
inline constexpr auto acot = [](double x) ->double {
    if(x < 0){
        return (std::atan(1/x) + PI);
    }
    return std::atan(1/x);
 };

inline constexpr auto cosh = [](double x) ->double { return (std::exp(x) + std::exp(-x)) / 2; };    
inline constexpr auto sinh = [](double x) ->double { return (std::exp(x) - std::exp(-x)) / 2; };   

inline constexpr auto greaterThan = [](double greater,double than)->bool {
    if(greater > than){
        return true;
    }
    return false;
};

inline constexpr auto smallerThan = [](double smaller, double than)->bool {
    if(smaller < than){
        return true;
    }
    return false;
};

inline constexpr auto currentElement = [](double start, double stepp, size_t i){
    return (start+ i * stepp);
};

/* Functions for calculating derivarives and defined integrals, for the Dmath::singleVarFunction a typedef
 * for: std::function<double(double)> 
 * defined: datatypes.hpp 
 * Line: 16
*/


//Calculates the derivative an a given point
 double derivativeAt(Dmath::singleVarFunction func, double point);

//Calculates all the derivatives in a given range in between given intervalls 
 std::vector<Dmath::Scalar> derivativeVector(Dmath::singleVarFunction, double start, double end, double res);


inline constexpr auto sleep = [](size_t millis) ->void { std::this_thread::sleep_for(std::chrono::milliseconds(millis));};


inline constexpr auto sleepMicros = [](size_t micros) -> void { std::this_thread::sleep_for(std::chrono::microseconds(micros)); };


 double pyth2(double a, double b);


 double pyth3(double x, double y, double z);

 double roundTo(double value, int digits);


//Summation Σ
 double SigmaAdd(size_t start, size_t end);


 double sigmaAddFunc(size_t start, size_t end, Dmath::singleVarFunction mainFunc);

//Helper function to calculate the number of total elements 
 size_t numberOfElements(Dmath::Parameters params);

//Checks if parameters are correkt
 bool checkParams(Dmath::Parameters params);

//Converts Kelvin to °F
 double kelvinToCelsius(double Kelvin);

//converts °C to K
 double CelsiusToKelvin(double celsius);

//Converts °F to °C
 double fahrenheitToCelsius(double fahrenheit);


 double celsiusToFahrenheit(double celsius);

 double milesToKm(double miles);
 double kmToMiles(double km);

// Pfund <-> Kilogramm
 double poundsToKg(double pounds);

 double kgToPounds(double kg);

// Bar <-> PSI
 double barToPsi(double bar);

 double psiToBar(double psi);



 double radiansToDegrees(double radiants);

 double degreesToRadians(double degrees);


 std::string getCurrentDate();

 double fDotProduct(Dmath::sVec2f vecOne, Dmath::sVec2f);

 size_t iDotProduct(Dmath::sVec2i vecOne, Dmath::sVec2i vecTwo);

 double fDotProduct(Dmath::sVec3f vecOne, Dmath::sVec3f vecTwo);

//Warning can lead to overflow!
 size_t binomialCoefficient(size_t n, size_t k);

 double gammaFunction(double x);

 double psiFunction(double x);

 double average(std::vector<double> input);

// this functions will return a function object
 double lorenzFactor(double v);



//The digit Sum of a number is the sum of the individual digits of the number
 int digitSum(int number);

// Function: Random Number Generator
 size_t randomNumber(size_t min, size_t max);

NAMESPACEEND

#endif 