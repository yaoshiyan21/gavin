# IAPWS-IF97 Region 3 Thermodynamic Calculations in C

This project implements the IAPWS-IF97 (International Association for the Properties of Water and Steam) Region 3 thermodynamic calculations in C. Region 3 covers the supercritical region of water and steam.

## Features

- **Thermodynamic Properties**: Density, specific volume, internal energy, specific entropy, specific enthalpy, heat capacities, speed of sound
- **Transport Properties**: Dynamic viscosity, kinematic viscosity, thermal conductivity
- **Special Properties**: Isentropic exponent calculation
- **Memory Management**: Proper allocation and deallocation of resources
- **Error Handling**: Robust error checking and validation

## Files

- `region_three.h` - Header file with structure definitions and function declarations
- `region_three.c` - Implementation of all thermodynamic calculations
- `example.c` - Example usage demonstrating the library
- `Makefile` - Build configuration
- `README.md` - This documentation

## Building

To build the project:

```bash
make
```

To build with debug symbols:

```bash
make debug
```

To clean build artifacts:

```bash
make clean
```

## Usage

### Basic Usage

```c
#include "region_three.h"

// Create a RegionThree instance
double pressure = 20.0e6;    // 20 MPa
double temperature = 650.0;  // 650 K
RegionThree* region = region_three_create(pressure, temperature);

if (region) {
    // Get thermodynamic properties
    double density = region_three_get_density(region);
    double enthalpy = region_three_get_specific_enthalpy(region);
    double entropy = region_three_get_specific_entropy(region);
    
    // Get transport properties
    double viscosity = region_three_get_viscosity(region);
    double conductivity = region_three_get_thermal_conductivity(region);
    
    // Clean up
    region_three_destroy(region);
}
```

### Available Functions

#### Creation and Destruction
- `region_three_create(pressure, temperature)` - Create new instance
- `region_three_destroy(region)` - Free memory

#### Thermodynamic Properties
- `region_three_get_density(region)` - Density (kg/m³)
- `region_three_get_volume(region)` - Specific volume (m³/kg)
- `region_three_get_internal_energy(region)` - Internal energy (J/kg)
- `region_three_get_specific_entropy(region)` - Specific entropy (J/(kg·K))
- `region_three_get_specific_enthalpy(region)` - Specific enthalpy (J/kg)
- `region_three_get_isobaric(region)` - Isobaric heat capacity (J/(kg·K))
- `region_three_get_isochoric(region)` - Isochoric heat capacity (J/(kg·K))
- `region_three_get_speed_sound(region)` - Speed of sound (m/s)

#### Transport Properties
- `region_three_get_viscosity(region)` - Kinematic viscosity (m²/s)
- `region_three_get_dynamic_visc(region)` - Dynamic viscosity (Pa·s)
- `region_three_get_thermal_conductivity(region)` - Thermal conductivity (W/(m·K))

#### Special Properties
- `region_three_get_dengshang(region)` - Isentropic exponent

## Running the Example

```bash
make run
```

This will compile and run the example program that demonstrates various thermodynamic calculations.

## Dependencies

- C99 compatible compiler (GCC recommended)
- Math library (linked with `-lm`)
- Standard C library

## Notes

- The implementation includes simplified placeholder functions for `tools_tb_to_pb()` and `tools_ts_to_ps()` which should be replaced with actual implementations based on your specific requirements
- The RegionTwo dependency is also simplified and should be implemented according to your needs
- All calculations follow the IAPWS-IF97 standard for Region 3
- Memory management is handled automatically, but always call `region_three_destroy()` to free resources

## Error Handling

The library includes basic error handling:
- Functions return 0 or NULL on failure
- Always check return values before using results
- Memory allocation failures are handled gracefully

## License

This code is provided as-is for educational and research purposes. Please ensure compliance with the IAPWS-IF97 standard licensing requirements for commercial use.