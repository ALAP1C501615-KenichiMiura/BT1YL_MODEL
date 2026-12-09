#ifndef FDL_HOOK_H
#define FDL_HOOK_H

#ifndef __CA78K0R__

typedef unsigned char                       pfdl_u08;
typedef unsigned short int                  pfdl_u16;
typedef unsigned long int                   pfdl_u32;

typedef pfdl_u08 pfdl_command_t;
#define  PFDL_CMD_READ_BYTES       (pfdl_u08)(0x00)
#define  PFDL_CMD_IVERIFY_BYTES    (pfdl_u08)(0x06)
#define  PFDL_CMD_BLANKCHECK_BYTES (pfdl_u08)(0x08)
#define  PFDL_CMD_WRITE_BYTES      (pfdl_u08)(0x04)
#define  PFDL_CMD_ERASE_BLOCK      (pfdl_u08)(0x03)

typedef pfdl_u08 pfdl_status_t;
#define  PFDL_IDLE                 (pfdl_u08)(0x30)
#define  PFDL_OK                   (pfdl_u08)(0x00)
#define  PFDL_BUSY                 (pfdl_u08)(0xFF)
#define  PFDL_ERR_PROTECTION       (pfdl_u08)(0x10)
#define  PFDL_ERR_ERASE            (pfdl_u08)(0x1A)
#define  PFDL_ERR_MARGIN           (pfdl_u08)(0x1B)
#define  PFDL_ERR_WRITE            (pfdl_u08)(0x1C)
#define  PFDL_ERR_PARAMETER        (pfdl_u08)(0x05)

typedef struct
{                                       
           pfdl_u16       index_u16;    
    const  pfdl_u08*      data_pu08;    
           pfdl_u16       bytecount_u16;
           pfdl_command_t command_enu;  
} pfdl_request_t;


typedef struct
{                                               
           pfdl_u08       fx_MHz_u08;           
           pfdl_u08       wide_voltage_mode_u08;
} pfdl_descriptor_t;


pfdl_status_t  PFDL_Open(pfdl_descriptor_t* descriptor_pstr)
{
	return 0;
}
void  PFDL_Close(void)
{
	;
}
pfdl_status_t  PFDL_Execute(pfdl_request_t* request_pstr)
{
	return 0;
}
pfdl_status_t  PFDL_Handler(void)
{
	return 0;
}
pfdl_u08* PFDL_GetVersionString(void)
{
	return 0;
}

extern  pfdl_status_t  PFDL_Open(pfdl_descriptor_t* descriptor_pstr);
extern  void  PFDL_Close(void);
extern  pfdl_status_t  PFDL_Execute(pfdl_request_t* request_pstr);
extern  pfdl_status_t  PFDL_Handler(void);
extern  pfdl_u08* PFDL_GetVersionString(void);


#else

#include "PlatformPackage/ActualPackage/ExternalPackage/DataFlashPackage/pfdl_types.h"
#include "PlatformPackage/ActualPackage/ExternalPackage/DataFlashPackage/pfdl.h"

#endif

#endif
