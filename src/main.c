/**
******************************************************************************
* Copyright (c) 2025 Nordic Semiconductor ASA
* Filename : main.c
* Date(DD-MM-YYYY)        Modification        Name
* ----------------        ------------        ----
*    13-08-2025             Created            JF
*******************************************************************************
*/

/* Includes ------------------------------------------------------------------*/
#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
#include <idle_switch.h>

/* Macro----------------------------------------------------------------------*/
#define LOG_MODULE_NAME main
LOG_MODULE_REGISTER(LOG_MODULE_NAME);

#define SWITCH_TIME_MS  (5000)

/* Private typedef -----------------------------------------------------------*/

/* Private function prototypes------------------------------------------------*/

/* Global variables ----------------------------------------------------------*/

/* Private variables ---------------------------------------------------------*/

/* Macro ---------------------------------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
int main(void)
{
    LOG_PRINTK("****************************************\n");
    LOG_PRINTK("idle_switch sample started\r\n");
    LOG_PRINTK("****************************************\n");

    while (1) 
    {
        idle_switch_set(true);  
        k_msleep(SWITCH_TIME_MS);  
        idle_switch_set(false); 
        k_msleep(SWITCH_TIME_MS);  
    }

    return 0;
}

/* Overrride functions -------------------------------------------------------*/

/* Private Functions ---------------------------------------------------------*/

/* Macro ---------------------------------------------------------------------*/

