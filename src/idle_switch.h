/**
 ******************************************************************************
 * Copyright (c) 2025 Nordic Semiconductor ASA
 * Filename : idle_switch.h
 * Date(2025-08-13)        Modification        Name
 * ----------------        ------------        ----
 *    2025-08-13             Created            JF
 *******************************************************************************
 */

#ifndef __IDLE_SWITCH_H
#define __IDLE_SWITCH_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/

/* Macros -------- -----------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/

/* Exported variables --------------------------------------------------------*/
extern bool idle_block_switch;

/* Exported functions --------------------------------------------------------*/
inline static void idle_switch_set(bool enable)
{
    idle_block_switch = enable;
}

#ifdef __cplusplus
}
#endif
#endif /* __IDLE_SWITCH_H */
