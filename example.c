#include <stdio.h>
#include <stdlib.h>
#include "region_three.h"

int main() {
    // Example usage of RegionThree
    double pressure = 20.0e6;    // 20 MPa
    double temperature = 650.0;  // 650 K
    
    printf("IAPWS-IF97 Region 3 Thermodynamic Properties Calculator\n");
    printf("======================================================\n");
    printf("Pressure: %.2f MPa\n", pressure / 1e6);
    printf("Temperature: %.2f K (%.2f °C)\n", temperature, temperature - 273.15);
    printf("\n");
    
    // Create RegionThree instance
    RegionThree* region = region_three_create(pressure, temperature);
    
    if (!region) {
        printf("Error: Failed to create RegionThree instance\n");
        return 1;
    }
    
    // Calculate and display properties
    printf("Thermodynamic Properties:\n");
    printf("------------------------\n");
    printf("Density: %.6f kg/m³\n", region_three_get_density(region));
    printf("Specific Volume: %.6f m³/kg\n", region_three_get_volume(region));
    printf("Internal Energy: %.6f kJ/kg\n", region_three_get_internal_energy(region) / 1000.0);
    printf("Specific Entropy: %.6f kJ/(kg·K)\n", region_three_get_specific_entropy(region) / 1000.0);
    printf("Specific Enthalpy: %.6f kJ/kg\n", region_three_get_specific_enthalpy(region) / 1000.0);
    printf("Isobaric Heat Capacity: %.6f kJ/(kg·K)\n", region_three_get_isobaric(region) / 1000.0);
    printf("Isochoric Heat Capacity: %.6f kJ/(kg·K)\n", region_three_get_isochoric(region) / 1000.0);
    printf("Speed of Sound: %.6f m/s\n", region_three_get_speed_sound(region));
    printf("Isentropic Exponent: %.6f\n", region_three_get_dengshang(region));
    
    printf("\nTransport Properties:\n");
    printf("--------------------\n");
    printf("Dynamic Viscosity: %.6e Pa·s\n", region_three_get_dynamic_visc(region));
    printf("Kinematic Viscosity: %.6e m²/s\n", region_three_get_viscosity(region));
    printf("Thermal Conductivity: %.6f W/(m·K)\n", region_three_get_thermal_conductivity(region));
    
    // Test with different conditions
    printf("\n\nTesting with different conditions:\n");
    printf("==================================\n");
    
    // Test case 1: Higher pressure
    region_three_destroy(region);
    pressure = 25.0e6;
    temperature = 700.0;
    region = region_three_create(pressure, temperature);
    
    if (region) {
        printf("\nPressure: %.2f MPa, Temperature: %.2f K\n", pressure / 1e6, temperature);
        printf("Density: %.6f kg/m³\n", region_three_get_density(region));
        printf("Specific Enthalpy: %.6f kJ/kg\n", region_three_get_specific_enthalpy(region) / 1000.0);
    }
    
    // Test case 2: Near critical point
    region_three_destroy(region);
    pressure = 22.0e6;
    temperature = 647.0;
    region = region_three_create(pressure, temperature);
    
    if (region) {
        printf("\nPressure: %.2f MPa, Temperature: %.2f K (Near Critical)\n", pressure / 1e6, temperature);
        printf("Density: %.6f kg/m³\n", region_three_get_density(region));
        printf("Speed of Sound: %.6f m/s\n", region_three_get_speed_sound(region));
    }
    
    // Clean up
    region_three_destroy(region);
    
    printf("\nCalculation completed successfully!\n");
    return 0;
}