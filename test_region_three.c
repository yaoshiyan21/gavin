#include <stdio.h>
#include <stdlib.h>
#include "region_three.h"

int main() {
    printf("IAPWS-IF97 Region Three Thermodynamic Calculations Test\n");
    printf("======================================================\n\n");

    // Test parameters
    double pressure = 25.0;     // MPa
    double temperature = 650.0; // K

    printf("Input Parameters:\n");
    printf("Pressure: %.2f MPa\n", pressure);
    printf("Temperature: %.2f K\n\n", temperature);

    // Create RegionThree instance
    RegionThree* region = region_three_create(pressure, temperature);
    
    if (region == NULL) {
        printf("Error: Failed to create RegionThree instance\n");
        return 1;
    }

    printf("Calculated Thermodynamic Properties:\n");
    printf("------------------------------------\n");
    
    // Display all calculated properties
    printf("Density: %.6f kg/m³\n", region_three_get_density(region));
    printf("Specific Volume: %.6f m³/kg\n", region_three_get_volume(region));
    printf("Internal Energy: %.6f kJ/kg\n", region_three_get_internal_energy(region));
    printf("Specific Entropy: %.6f kJ/(kg·K)\n", region_three_get_specific_entropy(region));
    printf("Specific Enthalpy: %.6f kJ/kg\n", region_three_get_specific_enthalpy(region));
    printf("Isobaric Heat Capacity: %.6f kJ/(kg·K)\n", region_three_get_isobaric(region));
    printf("Isochoric Heat Capacity: %.6f kJ/(kg·K)\n", region_three_get_isochoric(region));
    printf("Speed of Sound: %.6f m/s\n", region_three_get_speed_sound(region));
    printf("Isentropic Exponent: %.6f\n", region_three_get_deng_shang(region));
    
    if (region->m_validVis) {
        printf("Dynamic Viscosity: %.6e Pa·s\n", region_three_get_dynamic_vis(region));
        printf("Kinematic Viscosity: %.6e m²/s\n", region_three_get_viscosity(region));
    }
    
    if (region->m_validConduct) {
        printf("Thermal Conductivity: %.6f W/(m·K)\n", region_three_get_head_conduct(region));
    }

    printf("\nInternal Calculation Details:\n");
    printf("-----------------------------\n");
    printf("m_t (reduced temperature): %.6f\n", region->m_t);
    printf("m_deta (reduced density): %.6f\n", region->m_deta);
    printf("theta: %.6f\n", region->theta);
    printf("theta_d: %.6f\n", region->theta_d);
    printf("theta_dd: %.6f\n", region->theta_dd);
    printf("theta_t: %.6f\n", region->theta_t);
    printf("theta_tt: %.6f\n", region->theta_tt);
    printf("theta_dt: %.6f\n", region->theta_dt);

    // Test with different conditions
    printf("\n\nTesting with different conditions:\n");
    printf("==================================\n");
    
    double test_pressures[] = {20.0, 30.0, 35.0};
    double test_temperatures[] = {640.0, 660.0, 680.0};
    int num_tests = 3;

    for (int i = 0; i < num_tests; i++) {
        printf("\nTest %d: P = %.1f MPa, T = %.1f K\n", i + 1, test_pressures[i], test_temperatures[i]);
        
        RegionThree* test_region = region_three_create(test_pressures[i], test_temperatures[i]);
        if (test_region != NULL) {
            printf("  Density: %.6f kg/m³\n", region_three_get_density(test_region));
            printf("  Specific Volume: %.6f m³/kg\n", region_three_get_volume(test_region));
            printf("  Specific Enthalpy: %.6f kJ/kg\n", region_three_get_specific_enthalpy(test_region));
            printf("  Speed of Sound: %.6f m/s\n", region_three_get_speed_sound(test_region));
            
            region_three_destroy(test_region);
        } else {
            printf("  Error: Failed to create test instance\n");
        }
    }

    // Clean up
    region_three_destroy(region);

    printf("\nTest completed successfully!\n");
    return 0;
}