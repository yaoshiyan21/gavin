#ifndef REGION_THREE_H
#define REGION_THREE_H

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

// Structure to hold coefficient data
typedef struct {
    int i;
    int j;
    double cof;
} Coefficient;

// Structure to hold Region Three thermodynamic properties
typedef struct {
    // Coefficients
    Coefficient cof[40];
    
    // Basic parameters
    double m_t, m_deta;
    double theta;
    double theta_d, theta_dd, theta_t, theta_tt, theta_dt;
    
    // Thermodynamic properties
    double m_density;
    double m_specificvolume;
    double m_internalEnergy;
    double m_specificEntropy;
    double m_specificEnthalpy;
    double m_isobaric;
    double m_isochoric;
    double m_speedSound;
    double m_viscosity;
    double m_dynamicVisc;
    double m_thermalConductivity;
    double m_temp, m_pre;
    double m_dengshang;
    
    // Validity flags
    int m_validVis;
    int m_validConduct;
} RegionThree;

// Function declarations
RegionThree* region_three_create(double pressure, double temperature);
void region_three_destroy(RegionThree* region);

// Main calculation functions
void region_three_init_coefficients(RegionThree* region);
double region_three_recursive_density(RegionThree* region);
void region_three_compute_derivatives(RegionThree* region);
void region_three_compute_properties(RegionThree* region);

// Property getter functions
double region_three_get_volume(RegionThree* region);
double region_three_get_internal_energy(RegionThree* region);
double region_three_get_specific_entropy(RegionThree* region);
double region_three_get_specific_enthalpy(RegionThree* region);
double region_three_get_isobaric(RegionThree* region);
double region_three_get_isochoric(RegionThree* region);
double region_three_get_speed_sound(RegionThree* region);
double region_three_get_viscosity(RegionThree* region);
double region_three_get_dynamic_vis(RegionThree* region);
double region_three_get_head_conduct(RegionThree* region);
double region_three_get_deng_shang(RegionThree* region);
double region_three_get_density(RegionThree* region);

// Helper functions
void region_three_compute_viscosity(RegionThree* region);
void region_three_compute_conduct(RegionThree* region);
void region_three_compute_deng_shang(RegionThree* region);
double region_three_set_initial_value(double t, double p);

// Placeholder functions for external dependencies
double tools_tb_to_pb(double t);
double tools_ts_to_ps(double t);
double region_two_get_volume(double pressure, double temperature);

#endif // REGION_THREE_H