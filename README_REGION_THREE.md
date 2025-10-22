# IAPWS-IF97 Region Three Implementation in C

This is a C implementation of the IAPWS-IF97 Region Three thermodynamic calculations, converted from the original C# code.

## Overview

Region Three of the IAPWS-IF97 formulation covers the critical and supercritical region of water and steam. This implementation provides calculations for various thermodynamic properties including:

- Density and specific volume
- Internal energy
- Specific entropy and enthalpy
- Isobaric and isochoric heat capacities
- Speed of sound
- Viscosity (dynamic and kinematic)
- Thermal conductivity
- Isentropic exponent

## Files

- `region_three.h` - Header file with structure definitions and function declarations
- `region_three.c` - Main implementation file with all calculation functions
- `test_region_three.c` - Test program demonstrating usage
- `Makefile` - Build configuration

## Building

To build the project, simply run:

```bash
make
```

To build and run the test program:

```bash
make run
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

int main() {
    double pressure = 25.0;     // MPa
    double temperature = 650.0; // K
    
    // Create RegionThree instance
    RegionThree* region = region_three_create(pressure, temperature);
    
    if (region != NULL) {
        // Get properties
        double density = region_three_get_density(region);
        double volume = region_three_get_volume(region);
        double enthalpy = region_three_get_specific_enthalpy(region);
        
        printf("Density: %.6f kg/m³\n", density);
        printf("Specific Volume: %.6f m³/kg\n", volume);
        printf("Specific Enthalpy: %.6f kJ/kg\n", enthalpy);
        
        // Clean up
        region_three_destroy(region);
    }
    
    return 0;
}
```

### Available Functions

#### Creation and Destruction
- `RegionThree* region_three_create(double pressure, double temperature)`
- `void region_three_destroy(RegionThree* region)`

#### Property Getters
- `double region_three_get_volume(RegionThree* region)`
- `double region_three_get_internal_energy(RegionThree* region)`
- `double region_three_get_specific_entropy(RegionThree* region)`
- `double region_three_get_specific_enthalpy(RegionThree* region)`
- `double region_three_get_isobaric(RegionThree* region)`
- `double region_three_get_isochoric(RegionThree* region)`
- `double region_three_get_speed_sound(RegionThree* region)`
- `double region_three_get_viscosity(RegionThree* region)`
- `double region_three_get_dynamic_vis(RegionThree* region)`
- `double region_three_get_head_conduct(RegionThree* region)`
- `double region_three_get_deng_shang(RegionThree* region)`
- `double region_three_get_density(RegionThree* region)`

## Implementation Details

### Key Features

1. **Coefficient-based calculations**: Uses 40 coefficients for the fundamental equation
2. **Newton's method**: Implements iterative density calculation using Newton's method
3. **Derivative calculations**: Computes various partial derivatives of the fundamental equation
4. **Transport properties**: Includes viscosity and thermal conductivity calculations
5. **Memory management**: Proper allocation and deallocation of structures

### Dependencies

The implementation has placeholder functions for external dependencies:
- `tools_tb_to_pb(double t)` - Convert temperature to boundary pressure
- `tools_ts_to_ps(double t)` - Convert temperature to saturation pressure  
- `region_two_get_volume(double pressure, double temperature)` - Get volume from Region Two

These functions need to be implemented based on your specific IAPWS-IF97 implementation.

### Numerical Methods

- **Density calculation**: Uses Newton's method with automatic initial value selection
- **Convergence criteria**: Error tolerance of 1e-6 for iterative calculations
- **Stability**: Includes convergence checking and fallback mechanisms

## Testing

The test program (`test_region_three.c`) demonstrates:
- Basic property calculations
- Multiple test conditions
- Error handling
- Memory management

Run the test with:
```bash
make run
```

## Notes

1. This implementation assumes SI units (MPa for pressure, K for temperature)
2. The validity flags for viscosity and conductivity are set to true by default
3. Some external dependency functions are implemented as placeholders
4. The code follows C99 standard

## Conversion Notes

This C implementation was converted from C# code with the following key changes:
- Manual memory management instead of garbage collection
- Structure-based approach instead of object-oriented
- Function pointers replaced with direct function calls
- Array bounds checking added where necessary
- Mathematical functions use the C math library

## License

This implementation is provided as-is for educational and research purposes.