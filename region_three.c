#include "region_three.h"

// Initialize coefficients array
void region_three_init_coefficients(RegionThree* region) {
    region->cof[0].i = 0; region->cof[0].j = 0; region->cof[0].cof = 0.10658070028513e01;
    region->cof[1].i = 0; region->cof[1].j = 0; region->cof[1].cof = -0.15732845290239e02;
    region->cof[2].i = 0; region->cof[2].j = 1; region->cof[2].cof = 0.20944396974307e02;
    region->cof[3].i = 0; region->cof[3].j = 2; region->cof[3].cof = -0.76867707878716e01;
    region->cof[4].i = 0; region->cof[4].j = 7; region->cof[4].cof = 0.26185947787954e01;
    region->cof[5].i = 0; region->cof[5].j = 10; region->cof[5].cof = -0.28080781148620e01;
    region->cof[6].i = 0; region->cof[6].j = 12; region->cof[6].cof = 0.12053369696517e01;
    region->cof[7].i = 0; region->cof[7].j = 23; region->cof[7].cof = -0.84566812812502e-02;
    region->cof[8].i = 1; region->cof[8].j = 2; region->cof[8].cof = -0.12654315477714e01;
    region->cof[9].i = 1; region->cof[9].j = 6; region->cof[9].cof = -0.11524407806681e01;
    region->cof[10].i = 1; region->cof[10].j = 15; region->cof[10].cof = 0.88521043984318e00;
    region->cof[11].i = 1; region->cof[11].j = 17; region->cof[11].cof = -0.64207765181607e00;
    region->cof[12].i = 2; region->cof[12].j = 0; region->cof[12].cof = 0.38493460186671e00;
    region->cof[13].i = 2; region->cof[13].j = 2; region->cof[13].cof = -0.85214708824206e00;
    region->cof[14].i = 2; region->cof[14].j = 6; region->cof[14].cof = 0.48972281541877e01;
    region->cof[15].i = 2; region->cof[15].j = 7; region->cof[15].cof = -0.30502617256965e01;
    region->cof[16].i = 2; region->cof[16].j = 22; region->cof[16].cof = 0.39420536879154e-01;
    region->cof[17].i = 2; region->cof[17].j = 26; region->cof[17].cof = 0.12558408424308e00;
    region->cof[18].i = 3; region->cof[18].j = 0; region->cof[18].cof = -0.27999329698710e00;
    region->cof[19].i = 3; region->cof[19].j = 2; region->cof[19].cof = 0.13899799569460e01;
    region->cof[20].i = 3; region->cof[20].j = 4; region->cof[20].cof = -0.20189915023570e01;
    region->cof[21].i = 3; region->cof[21].j = 16; region->cof[21].cof = -0.82147637173963e-02;
    region->cof[22].i = 3; region->cof[22].j = 26; region->cof[22].cof = -0.47596035734923e00;
    region->cof[23].i = 4; region->cof[23].j = 0; region->cof[23].cof = 0.43984074473500e-01;
    region->cof[24].i = 4; region->cof[24].j = 2; region->cof[24].cof = -0.44476435428739e00;
    region->cof[25].i = 4; region->cof[25].j = 4; region->cof[25].cof = 0.90572070719733e00;
    region->cof[26].i = 4; region->cof[26].j = 26; region->cof[26].cof = 0.70522450087967e00;
    region->cof[27].i = 5; region->cof[27].j = 1; region->cof[27].cof = 0.10770512626332e00;
    region->cof[28].i = 5; region->cof[28].j = 3; region->cof[28].cof = -0.32913623258954e00;
    region->cof[29].i = 5; region->cof[29].j = 26; region->cof[29].cof = -0.50871062041158e00;
    region->cof[30].i = 6; region->cof[30].j = 0; region->cof[30].cof = -0.22175400873096e-01;
    region->cof[31].i = 6; region->cof[31].j = 2; region->cof[31].cof = 0.94260751665092e-01;
    region->cof[32].i = 6; region->cof[32].j = 26; region->cof[32].cof = 0.16436278447961e00;
    region->cof[33].i = 7; region->cof[33].j = 2; region->cof[33].cof = -0.13503372241348e-01;
    region->cof[34].i = 8; region->cof[34].j = 26; region->cof[34].cof = -0.14834345352472e-01;
    region->cof[35].i = 9; region->cof[35].j = 2; region->cof[35].cof = 0.57922953628084e-03;
    region->cof[36].i = 9; region->cof[36].j = 26; region->cof[36].cof = 0.32308904703711e-02;
    region->cof[37].i = 10; region->cof[37].j = 0; region->cof[37].cof = 0.80964802996215e-04;
    region->cof[38].i = 10; region->cof[38].j = 1; region->cof[38].cof = -0.16557679795037e-03;
    region->cof[39].i = 11; region->cof[39].j = 26; region->cof[39].cof = -0.44923899061815e-04;
}

// Compute theta derivatives
void region_three_compute_derivatives(RegionThree* region) {
    // Calculate theta
    region->theta = region->cof[0].cof * log(region->m_deta);
    for (int i = 1; i < 40; i++) {
        region->theta += region->cof[i].cof * pow(region->m_deta, region->cof[i].i) * pow(region->m_t, region->cof[i].j);
    }

    // Calculate theta_d
    region->theta_d = region->cof[0].cof / region->m_deta;
    for (int i = 1; i < 40; i++) {
        region->theta_d += region->cof[i].cof * region->cof[i].i * pow(region->m_deta, region->cof[i].i - 1) * pow(region->m_t, region->cof[i].j);
    }

    // Calculate theta_dd
    region->theta_dd = -region->cof[0].cof / pow(region->m_deta, 2);
    for (int i = 1; i < 40; i++) {
        region->theta_dd += region->cof[i].cof * region->cof[i].i * (region->cof[i].i - 1) * pow(region->m_deta, region->cof[i].i - 2) * pow(region->m_t, region->cof[i].j);
    }

    // Calculate theta_t
    region->theta_t = 0.0;
    for (int i = 1; i < 40; i++) {
        region->theta_t += region->cof[i].cof * pow(region->m_deta, region->cof[i].i) * region->cof[i].j * pow(region->m_t, region->cof[i].j - 1);
    }

    // Calculate theta_tt
    region->theta_tt = 0.0;
    for (int i = 1; i < 40; i++) {
        region->theta_tt += region->cof[i].cof * pow(region->m_deta, region->cof[i].i) * region->cof[i].j * (region->cof[i].j - 1) * pow(region->m_t, region->cof[i].j - 2);
    }

    // Calculate theta_dt
    region->theta_dt = 0.0;
    for (int i = 1; i < 40; i++) {
        region->theta_dt += region->cof[i].cof * region->cof[i].i * pow(region->m_deta, region->cof[i].i - 1) * region->cof[i].j * pow(region->m_t, region->cof[i].j - 1);
    }
}

// Compute thermodynamic properties
void region_three_compute_properties(RegionThree* region) {
    region->m_specificvolume = 1.0 / region->m_density;

    double R = 0.461526;
    region->m_internalEnergy = region->m_t * region->theta_t * R * region->m_temp;
    region->m_specificEntropy = (region->m_t * region->theta_t - region->theta) * R;
    region->m_specificEnthalpy = (region->m_t * region->theta_t + region->m_deta * region->theta_d) * R * region->m_temp;
    
    double numerator = pow(region->m_deta * region->theta_d - region->m_deta * region->m_t * region->theta_dt, 2);
    double denominator = 2 * region->m_deta * region->theta_d + region->m_deta * region->m_deta * region->theta_dd;
    region->m_isobaric = (-region->m_t * region->m_t * region->theta_tt + numerator / denominator) * R;

    region->m_isochoric = -region->m_t * region->m_t * region->theta_tt * R;

    R = 461.526;
    double speed_term = 2 * region->m_deta * region->theta_d + region->m_deta * region->m_deta * region->theta_dd;
    speed_term -= pow(region->m_deta * region->theta_d - region->m_deta * region->m_t * region->theta_dt, 2) / (region->m_t * region->m_t * region->theta_tt);
    region->m_speedSound = sqrt(fabs(speed_term * R * region->m_temp));
}

// Create and initialize RegionThree structure
RegionThree* region_three_create(double pressure, double temperature) {
    RegionThree* region = (RegionThree*)malloc(sizeof(RegionThree));
    if (!region) return NULL;

    region->m_temp = temperature;
    region->m_pre = pressure;
    region->m_validVis = 1;  // Assume valid by default
    region->m_validConduct = 1;  // Assume valid by default

    // Initialize coefficients
    region_three_init_coefficients(region);

    // Calculate m_t
    region->m_t = 647.096 / region->m_temp;

    // Calculate density using iterative method
    region->m_deta = region_three_recursive_density(region);
    region->m_density = region->m_deta * 322;

    // Compute derivatives
    region_three_compute_derivatives(region);

    // Compute thermodynamic properties
    region_three_compute_properties(region);

    // Compute additional properties
    region_three_compute_deng_shang(region);

    if (region->m_validVis) {
        region_three_compute_viscosity(region);
    }

    if (region->m_validConduct) {
        region_three_compute_conduct(region);
    }

    return region;
}

// Destroy RegionThree structure
void region_three_destroy(RegionThree* region) {
    if (region) {
        free(region);
    }
}

// Property getter functions
double region_three_get_volume(RegionThree* region) {
    return region->m_specificvolume;
}

double region_three_get_internal_energy(RegionThree* region) {
    return region->m_internalEnergy;
}

double region_three_get_specific_entropy(RegionThree* region) {
    return region->m_specificEntropy;
}

double region_three_get_specific_enthalpy(RegionThree* region) {
    return region->m_specificEnthalpy;
}

double region_three_get_isobaric(RegionThree* region) {
    return region->m_isobaric;
}

double region_three_get_isochoric(RegionThree* region) {
    return region->m_isochoric;
}

double region_three_get_speed_sound(RegionThree* region) {
    return region->m_speedSound;
}

double region_three_get_viscosity(RegionThree* region) {
    return region->m_viscosity;
}

double region_three_get_dynamic_vis(RegionThree* region) {
    return region->m_dynamicVisc;
}

double region_three_get_head_conduct(RegionThree* region) {
    return region->m_thermalConductivity;
}

double region_three_get_deng_shang(RegionThree* region) {
    return region->m_dengshang;
}

double region_three_get_density(RegionThree* region) {
    return region->m_density;
}

// Set initial value for density iteration
double region_three_set_initial_value(double t, double p) {
    double pb = tools_tb_to_pb(t);
    double ps = tools_ts_to_ps(t);

    if (t >= 623.15 && t <= 647.096) {
        if (p > ps) {  // water
            return 2.5;
        } else if (p >= pb) {  // steam
            double birong = region_two_get_volume(p, t);
            return (1.0 / birong) / 322;
        } else {
            return 10;  // default value
        }
    } else if (t >= 647.096 && t <= 863.15) {  // superheated steam
        return 1.5;
    } else {
        return 10;
    }
}

// Recursive density calculation using Newton's method
double region_three_recursive_density(RegionThree* region) {
    double error_tolerance = 0.000001;
    double R = 0.000461526;

    // Initialize coefficient arrays for the polynomial
    double coeff[13] = {0};
    double dcoeff[12] = {0};

    coeff[0] -= region->m_pre;
    coeff[1] += 322 * R * region->m_temp * region->cof[0].cof;

    for (int i = 1; i < 40; i++) {
        coeff[region->cof[i].i + 1] += 322 * R * region->m_temp * region->cof[i].cof * region->cof[i].i * pow(region->m_t, region->cof[i].j);
    }

    // Initialize derivative coefficients
    dcoeff[0] += 322 * R * region->m_temp * region->cof[0].cof;

    for (int i = 1; i < 40; i++) {
        dcoeff[region->cof[i].i] += 322 * R * region->m_temp * region->cof[i].cof * region->cof[i].i * (region->cof[i].i + 1) * pow(region->m_t, region->cof[i].j);
    }

    // Initial guess
    double initial_guess = region_three_set_initial_value(region->m_temp, region->m_pre);
    double fun_root_new = initial_guess;

    int flag = 1;
    double pfx = 0.0;
    int iter = 0;

    // Newton's method iteration
    while (flag == 1) {
        double fun_root_old = fun_root_new;
        double fx = 0;
        double dfx = 0;

        int nonzero = 1;
        while (nonzero == 1) {
            fx = 0;
            dfx = 0;
            
            for (int i = 0; i < 13; i++) {
                fx += coeff[i] * pow(fun_root_old, i);
            }

            for (int i = 0; i < 12; i++) {
                dfx += dcoeff[i] * pow(fun_root_old, i);
            }

            if (dfx == 0) {
                fun_root_old = fun_root_old - 0.1;
            } else {
                nonzero = 0;
            }
        }

        // Check convergence condition
        if (fabs(fx) > fabs(pfx) && iter > 0) {
            initial_guess -= 0.1;
            fun_root_new = initial_guess;
            pfx = 0;
            iter = 0;
            continue;
        }

        fun_root_new = fun_root_old - fx / dfx;

        if (fabs(fun_root_new - fun_root_old) <= error_tolerance) {
            flag = 0;
        }
        pfx = fx;
        iter++;
    }

    return fun_root_new;
}

// Compute isentropic exponent (dengshang)
void region_three_compute_deng_shang(RegionThree* region) {
    double v1 = region->m_specificvolume;
    double bbs = region->m_specificEntropy;
    double t1 = (region->m_temp - 273.15) * 1.01 + 273.15;
    double tao = 647.096 / t1;
    double dl_new, dl_old;
    dl_new = dl_old = 1 / (v1 * 322);
    double fait1, fai1, fait2, fai2;
    double f1, f2;

    for (int j = 1; j <= 50; j++) {
        fai1 = fai2 = fait1 = fait2 = 0;

        for (int i = 1; i <= 39; i++) {
            fait1 += region->cof[i].cof * pow(dl_old, region->cof[i].i) * region->cof[i].j * pow(tao, region->cof[i].j - 1);
            fai1 += region->cof[i].cof * pow(dl_old, region->cof[i].i) * pow(tao, region->cof[i].j);
            fait2 += region->cof[i].cof * region->cof[i].i * pow(dl_old, region->cof[i].i - 1) * region->cof[i].j * pow(tao, region->cof[i].j - 1);
            fai2 += region->cof[i].cof * region->cof[i].i * pow(dl_old, region->cof[i].i - 1) * pow(tao, region->cof[i].j);
        }

        fai1 += region->cof[0].cof * log(dl_old);
        fai2 += region->cof[0].cof / dl_old;
        fait1 *= tao;
        fait2 *= tao;

        f1 = bbs - 0.461526 * (fait1 - fai1);
        f2 = -0.461526 * (fait2 - fai2);
        dl_new = dl_old - f1 / f2;

        if (fabs((dl_old - dl_new) / dl_new) < 1e-5) {
            break;
        }

        dl_old = dl_new;
    }

    double v2 = 1 / (322 * dl_new);
    fai1 = 0;
    for (int i = 1; i <= 39; i++) {
        fai1 += region->cof[i].cof * region->cof[i].i * pow(1 / 322.0, region->cof[i].i) * pow(1.0 / v2, region->cof[i].i + 1) * pow(tao, region->cof[i].j);
    }

    double p2 = 0.000461526 * t1 * (region->cof[0].cof / v2 + fai1);
    region->m_dengshang = log(region->m_pre / p2) / log(v2 / v1);
}

// Compute viscosity
void region_three_compute_viscosity(RegionThree* region) {
    if (region->m_validVis == 0) {
        return;
    }

    double n[4];
    n[0] = 0.100000e01;
    n[1] = 0.978197;
    n[2] = 0.579829;
    n[3] = -0.202354;

    Coefficient v[19];
    v[0].i = 0; v[0].j = 0; v[0].cof = 0.5132047;
    v[1].i = 0; v[1].j = 1; v[1].cof = 0.3205656;
    v[2].i = 0; v[2].j = 4; v[2].cof = -0.7782567;
    v[3].i = 0; v[3].j = 5; v[3].cof = 0.1885447;
    v[4].i = 1; v[4].j = 0; v[4].cof = 0.2151778;
    v[5].i = 1; v[5].j = 1; v[5].cof = 0.7317883;
    v[6].i = 1; v[6].j = 2; v[6].cof = 0.1241044e01;
    v[7].i = 1; v[7].j = 3; v[7].cof = 0.1476783e01;
    v[8].i = 2; v[8].j = 0; v[8].cof = -0.2818107;
    v[9].i = 2; v[9].j = 1; v[9].cof = -0.1070786e01;
    v[10].i = 2; v[10].j = 2; v[10].cof = -0.1263184e01;
    v[11].i = 3; v[11].j = 0; v[11].cof = 0.1778064;
    v[12].i = 3; v[12].j = 1; v[12].cof = 0.4605040;
    v[13].i = 3; v[13].j = 2; v[13].cof = 0.2340379;
    v[14].i = 3; v[14].j = 3; v[14].cof = -0.4924179;
    v[15].i = 4; v[15].j = 0; v[15].cof = -0.4176610e-01;
    v[16].i = 4; v[16].j = 3; v[16].cof = 0.1600435;
    v[17].i = 5; v[17].j = 1; v[17].cof = -0.1578386e-01;
    v[18].i = 6; v[18].j = 3; v[18].cof = -0.3629481e-02;

    double ideal = 0.0;
    double tao = 647.226 / region->m_temp;
    double deta = 1.0 / (region_three_get_volume(region) * 317.763);

    for (int i = 0; i < 4; i++) {
        ideal += n[i] * pow(tao, i);
    }
    ideal = 1.0 / (ideal * pow(tao, 0.5));

    double real = 0.0;
    double leijia = 0.0;
    for (int i = 0; i < 19; i++) {
        leijia += deta * v[i].cof * pow(deta - 1, v[i].i) * pow(tao - 1, v[i].j);
    }
    real = exp(leijia);
    region->m_dynamicVisc = real * ideal;
    region->m_viscosity = region->m_dynamicVisc * 55.071e-3;
}

// Compute thermal conductivity
void region_three_compute_conduct(RegionThree* region) {
    if (region->m_validConduct == 0) {
        return;
    }

    double R = 0.000461526;
    double n[4];
    n[0] = 0.1000000e01;
    n[1] = 0.6978267e01;
    n[2] = 0.2599096e01;
    n[3] = -0.9982540;

    double N[5][6];
    N[0][0] = 0.13293046e01; N[0][1] = -0.40452437; N[0][2] = 0.24409490; N[0][3] = 0.18660751e-01; N[0][4] = -0.12961068; N[0][5] = 0.44809953e-01;
    N[1][0] = 0.17018363e01; N[1][1] = -0.22156845e01; N[1][2] = 0.16511057e01; N[1][3] = -0.76736002; N[1][4] = 0.37283344; N[1][5] = -0.11203160;
    N[2][0] = 0.52246158e01; N[2][1] = -0.10124111e02; N[2][2] = 0.49874687e01; N[2][3] = -0.27297694; N[2][4] = -0.43083393; N[2][5] = 0.13333849;
    N[3][0] = 0.87127675e01; N[3][1] = -0.95000611e01; N[3][2] = 0.43786606e01; N[3][3] = -0.91783782; N[3][4] = 0; N[3][5] = 0;
    N[4][0] = -0.18525999e01; N[4][1] = 0.93404690; N[4][2] = 0; N[4][3] = 0; N[4][4] = 0; N[4][5] = 0;

    double tao = 647.226 / region->m_temp;
    double deta = 1.0 / (region_three_get_volume(region) * 317.763);

    double ideal = 0.0;
    for (int i = 0; i < 4; i++) {
        ideal += n[i] * pow(tao, i);
    }
    ideal = 1.0 / (ideal * pow(tao, 0.5));

    double real1, real2;
    double tem = 0.0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            tem += deta * N[i][j] * pow(tao - 1, i) * pow(deta - 1, j);
        }
    }
    real1 = exp(tem);

    double fai = region_three_get_dynamic_vis(region);

    // Partial derivatives - different expressions for different regions
    double T = 647.226, P = 22.115, den = 317.763, den1 = 322.0;

    double midu = 1 / region_three_get_volume(region);
    double pi_tao = T / P * R / den1 * midu * midu * (region->theta_d - T / region->m_temp * region->theta_dt);
    double de_pi = P / den * den1 / midu / (R * region->m_temp * (2 * region->theta_d + region->theta_dd / den1 * midu));

    real2 = 0.0013848 / fai * pow(tao * deta, -2) * pow(pi_tao, 2) * pow(deta * de_pi, 0.4678) * pow(deta, 0.5) * exp(-18.66 * pow((1.0 / tao - 1), 2) - pow(deta - 1, 4));

    double con = ideal * real1 + real2;
    region->m_thermalConductivity = con * 0.4945;
}

// Placeholder implementations for external dependencies
double tools_tb_to_pb(double t) {
    // This should be implemented based on your specific requirements
    // For now, returning a placeholder value
    (void)t; // Suppress unused parameter warning
    return 1.0;
}

double tools_ts_to_ps(double t) {
    // This should be implemented based on your specific requirements
    // For now, returning a placeholder value
    (void)t; // Suppress unused parameter warning
    return 1.0;
}

double region_two_get_volume(double pressure, double temperature) {
    // This should be implemented based on your RegionTwo implementation
    // For now, returning a placeholder value
    (void)pressure; // Suppress unused parameter warning
    (void)temperature; // Suppress unused parameter warning
    return 1.0;
}