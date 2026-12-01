// clk defines
#define FOSC 12000000
#define CCLK (FOSC*5)
#define PCLK (CCLK/4)
#define QUANTA  15
#define BITRATE 125000
#define BRP (PCLK/(BITRATE*QUANTA))
#define SAMPLE_POINT (u32)(0.7*QUANTA)

#define TSEG1 (SAMPLE_POINT-1)
#define TSEG2 (QUANTA-1-TSEG1)
#define SJW  (TSEG2 >= 5)? 4:(TSEG2-1)

// defines for cxMOD SFR
#define RM_BIT 0

// define for cxCMRSFR
#define TR_BIT  0
#define RRB_BIT 2
#define STB1_BIT 5

// define for cxGSR SFR
#define RBS_BIT 0
#define TBS_BIT 2
#define TCS_BIT 3

// defines for cxBTR SFR
#define BRP_BITS 0
#define SJW_BITS 14
#define TSEG1_BITS 16
#define TSEG2_BITS 20
#define SAM_BIT 23

// defines for cxRFS/cxTFIy SFR
#define DLC_BITS 16
#define RTR_BIT 30
#define FF_BIT 31


// defines for AFMR SFR
#define AccoFF_BIT 0
#define AccBP_BIT 1

// define for can1 Tx/Rx pin
//#define TD1	   
#define RDIPIN 25

// define for can1 pin_function
#define RD1_PIN_FUNC  0x00040000
#define BITRVAL (((TSEG2-1)<<20)|((TSEG1-1)<<16)|\
                    ((SJW-1)<<14)|(BRP-1))


