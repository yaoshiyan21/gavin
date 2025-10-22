#ifndef REGION_THREE_H
#define REGION_THREE_H

#include <math.h>
#include <stdlib.h>
#include <stdio.h>

// Coefficient structure for thermodynamic calculations
typedef struct {
    int i;
    int j;
    double cof;
} Coefficient;

// RegionThree structure
typedef struct {
    // Base properties
    double m_temp;          // Temperature
    double m_pre;           // Pressure
    double m_density;       // Density
    double m_specificvolume; // Specific volume
    double m_internalEnergy; // Internal energy
    double m_specificEntropy; // Specific entropy
    double m_specificEnthalpy; // Specific enthalpy
    double m_isobaric;      // Isobaric heat capacity
    double m_isochoric;     // Isochoric heat capacity
    double m_speedSound;    // Speed of sound
    double m_viscosity;     // Viscosity
    double m_dynamicVisc;   // Dynamic viscosity
    double m_thermalConductivity; // Thermal conductivity
    double m_dengshang;     // Isentropic exponent
    
    // Calculation variables
    double m_t;
    double m_deta;
    double theta;           // Fundamental equation
    double theta_d;         // Partial derivatives
    double theta_dd;
    double theta_t;
    double theta_tt;
    double theta_dt;
    
    // Coefficients array
    Coefficient cof[40];
    
    // Flags for calculation validity
    int m_validVis;
    int m_validConduct;
    
} RegionThree;

// Function declarations
RegionThree* region_three_create(double pressure, double temperature);
void region_three_destroy(RegionThree* region);

// Getter functions
double region_three_get_volume(RegionThree* region);
double region_three_get_internal_energy(RegionThree* region);
double region_three_get_specific_entropy(RegionThree* region);
double region_three_get_specific_enthalpy(RegionThree* region);
double region_three_get_isobaric(RegionThree* region);
double region_three_get_isochoric(RegionThree* region);
double region_three_get_speed_sound(RegionThree* region);
double region_three_get_viscosity(RegionThree* region);
double region_three_get_dynamic_visc(RegionThree* region);
double region_three_get_thermal_conductivity(RegionThree* region);
double region_three_get_dengshang(RegionThree* region);
double region_three_get_density(RegionThree* region);

// Internal calculation functions
void region_three_compute_viscosity(RegionThree* region);
void region_three_compute_conductivity(RegionThree* region);
void region_three_compute_dengshang(RegionThree* region);
double region_three_recursive_density(RegionThree* region);
double region_three_set_initial_value(RegionThree* region, double t, double p);

// Helper functions (assuming these exist in Tools)
double tools_tb_to_pb(double t);
double tools_ts_to_ps(double t);

// RegionTwo structure (simplified for dependency)
typedef struct {
    double volume;
} RegionTwo;

RegionTwo* region_two_create(double pressure, double temperature);
void region_two_destroy(RegionTwo* region);
double region_two_get_volume(RegionTwo* region);

#endif // REGION_THREE_H