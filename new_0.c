/******************************************************************************
* File Name:   pmsm_foc_motor_NANOTEC_MOTOR_DB42M03.h
*
* Description: This file include NANOTECH MOTOR (DB42M03) configurations.
*
* Related Document: See README.md
*
*
*******************************************************************************
* Copyright 2024-2025, Cypress Semiconductor Corporation (an Infineon company) or
* an affiliate of Cypress Semiconductor Corporation.  All rights reserved.
*
* This software, including source code, documentation and related
* materials ("Software") is owned by Cypress Semiconductor Corporation
* or one of its affiliates ("Cypress") and is protected by and subject to
* worldwide patent protection (United States and foreign),
* United States copyright laws and international treaty provisions.
* Therefore, you may use this Software only as provided in the license
* agreement accompanying the software package from which you
* obtained this Software ("EULA").
* If no EULA applies, Cypress hereby grants you a personal, non-exclusive,
* non-transferable license to copy, modify, and compile the Software
* source code solely for use in connection with Cypress's
* integrated circuit products.  Any reproduction, modification, translation,
* compilation, or representation of this Software except as specified
* above is prohibited without the express written permission of Cypress.
*
* Disclaimer: THIS SOFTWARE IS PROVIDED AS-IS, WITH NO WARRANTY OF ANY KIND,
* EXPRESS OR IMPLIED, INCLUDING, BUT NOT LIMITED TO, NONINFRINGEMENT, IMPLIED
* WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE. Cypress
* reserves the right to make changes to the Software without notice. Cypress
* does not assume any liability arising out of the application or use of the
* Software or any product or circuit described in the Software. Cypress does
* not authorize its products for use in any products where a malfunction or
* failure of the Cypress product may reasonably be expected to result in
* significant property damage, injury or death ("High Risk Product"). By
* including Cypress's product in a High Risk Product, the manufacturer
* of such system or application assumes all risk of such use and in doing
* so agrees to indemnify Cypress against all liability.
*******************************************************************************/

#ifndef PMSM_FOC_MOTOR_NANOTEC_MOTOR_DB42M03_H_
#define PMSM_FOC_MOTOR_NANOTEC_MOTOR_DB42M03_H_

#define INFINEON 	0
#define PMSM_14P	1
#define PMSM_20P	0

#define MOTOR 		PMSM_14P

#if(MOTOR == INFINEON)
    #define VOLTAGE      (24.0f)       // Rated Voltage
    #define N_SPEED      (4000.0f)     // nominal speed [RPM]
    #define MAX_SPEED    (6000.0f)     // maximum no load speed [RPM]
    #define POLE         (8.0f)       // pole pairs
    #define LD           (670.0E-6f)  // d-axis inductance [H]
    #define LQ           (670.0E-6f)  // q-axis inductance [H]
    #define I_AM         (6.0E-3f)    // permanent magnet's flux linkage [Wb]
    #define R            (450.0E-3f)  // stator resistance [Ohm]
    #define T_MAX        (0.390f)     // maximum torque [Nm]
    #define I_PEAK       (10.80f)     // peak current rating [A]
    #define I_CONST      (3.50f)      // continuous current rating [A]
    #define ID_MAX       (1.75f)      // maximum demagnetization current [A]
    #define MTPV_MARGIN  (0.90f)      // [%]
    #define THERM_TAU    (2.0f)       // [sec]
    #define ON_LEVEL     (1.00f)      // [%]
    #define OFF_LEVEL    (0.95f)      // [%]

    /* Parameter related to motor as well as mechanical load */
    #define MECH_INERTIA    (1.1E-5f)    // [kg.m^2]
    #define MECH_VISCOUS    (1.2E-5f)    // [kg.m^2/sec]
    #define MECH_FRICTION   (6.0E-3f)    // [kg.m^2/sec^2]

    #define VOLT_VMIN       (0.15f)    // [Vpk]
    #define VOLT_VF_RATIO   (8.5E-3f)    // [Vpk/(Ra/sec-elec)]
#endif

#if(MOTOR == PMSM_14P)
    #define VOLTAGE      (24.0f)       // Rated Voltage
    #define N_SPEED      (360.0f)     // nominal speed [RPM]
    #define MAX_SPEED    (480.0f)     // maximum no load speed [RPM]
    #define POLE         (14.0f)       // pole pairs
    #define LD           (1.15E-3f)  // d-axis inductance [H]
    #define LQ           (1.50E-3f)  // q-axis inductance [H]
    #define I_AM         (2.29E-2f)    // permanent magnet's flux linkage [Wb]
    #define R            (8.02E-1f)  // stator resistance [Ohm]
    #define T_MAX        (2.0f)	//c (0.390f)     // maximum torque [Nm]
    #define I_PEAK       (10.80f)     // peak current rating [A]
    #define I_CONST      (3.50f)      // continuous current rating [A]
    #define ID_MAX       (1.75f)      // maximum demagnetization current [A]
    #define MTPV_MARGIN  (0.90f)      // [%]
    #define THERM_TAU    (2.0f)       // [sec]
    #define ON_LEVEL     (1.00f)      // [%]
    #define OFF_LEVEL    (0.95f)      // [%]

    /* Parameter related to motor as well as mechanical load */
    #define MECH_INERTIA    (3.84E-4f)    // [kg.m^2]
    #define MECH_VISCOUS    (2.13E-4f)    // [kg.m^2/sec]
    #define MECH_FRICTION   (1.92E-2f)    // [kg.m^2/sec^2]

    #define VOLT_VMIN       (1.30f)    // [Vpk]
    #define VOLT_VF_RATIO   (1.83E-2f)    // [Vpk/(Ra/sec-elec)]
#endif

#if(MOTOR == PMSM_20P)
    #define VOLTAGE      (24.0f)       // Rated Voltage
    #define N_SPEED      (480.0f)     // nominal speed [RPM]
    #define MAX_SPEED    (600.0f)     // maximum no load speed [RPM]
    #define POLE         (20.0f)       // pole pairs
    #define LD           (1.24E-3f)  // d-axis inductance [H]
    #define LQ           (1.77E-3f)  // q-axis inductance [H]
    #define I_AM         (2.74E-2f)    // permanent magnet's flux linkage [Wb]
    #define R            (4.7e-1f)  // stator resistance [Ohm]
    #define T_MAX        (2.0f)	//c (0.390f)     // maximum torque [Nm]
    #define I_PEAK       (10.80f)     // peak current rating [A]
    #define I_CONST      (3.50f)      // continuous current rating [A]
    #define ID_MAX       (1.75f)      // maximum demagnetization current [A]
    #define MTPV_MARGIN  (0.90f)      // [%]
    #define THERM_TAU    (2.0f)       // [sec]
    #define ON_LEVEL     (1.00f)      // [%]
    #define OFF_LEVEL    (0.95f)      // [%]

    /* Parameter related to motor as well as mechanical load */
    #define MECH_INERTIA    (1.62E-3f)    // [kg.m^2]
    #define MECH_VISCOUS    (6.44E-4f)    // [kg.m^2/sec]
    #define MECH_FRICTION   (6.67E-2f)    // [kg.m^2/sec^2]

    #define VOLT_VMIN       (5.99E-1f)    // [Vpk]
    #define VOLT_VF_RATIO   (2.55E-2f)    // [Vpk/(Ra/sec-elec)]
#endif

#endif /* PMSM_FOC_MOTOR_NANOTEC_MOTOR_DB42M03_H_ */

bool mMOTOR     = 1;
	
bool mINFINEON  = 0;
bool mPMSM_14P  = 0;
bool mPMSM_20P  = 1;

float w_thresh_above_high;	//c = params.obs.w_thresh.elec;
float w_thresh_below_high;	//c = params.obs.w_thresh.elec - params.obs.w_hyst.elec;

if(mMOTOR == mINFINEON)
{
    w_thresh_above_high = 500;
    w_thresh_below_high = 500;
}
else if(mMOTOR == mPMSM_14P)
{
    w_thresh_above_high = 108;
    w_thresh_below_high = 108;
}
else if(mMOTOR == mPMSM_20P)
{
    w_thresh_above_high = 50;
    w_thresh_below_high = 50;
}
