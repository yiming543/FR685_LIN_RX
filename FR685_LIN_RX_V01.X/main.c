/**
  Generated Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules
  selected in the GUI. Generation Information : Product Revision  :  PIC10 /
  PIC12 / PIC16 / PIC18 MCUs - 1.81.8 Device            :  PIC16F1936 Driver
  Version    :  2.00
 */

// 20261125 FR685_2VExt_V13 CS:09BA
// 斷線 關hiBeam/loBeam/drl/pos

// 20261127 FR685_LIN_RX_V01 CS:10AC
// 沒有使用LIN收發IC TX要反向。
//MISRA C:2012 Compliance Check (Cppcheck) failed with 60 issue(s)

#include "board.h"
#include "mcc_generated_files/LINDrivers/lin_slave.h"
#include "mcc_generated_files/mcc.h"

/*
                         Main application
 */
int main(void) {
  // initialize the device
  SYSTEM_Initialize();
  board_init();

  // Enable the Global Interrupts
  INTERRUPT_GlobalInterruptEnable();
  // Enable the Peripheral Interrupts
  INTERRUPT_PeripheralInterruptEnable();

  while (1) {
    // Add your application code
    CLRWDT(); // 2 second
    lin_rx_state_t tmp_handler = LIN_handler();
    board_updata();
  }
  return 0;
}
/**
 End of File
 */