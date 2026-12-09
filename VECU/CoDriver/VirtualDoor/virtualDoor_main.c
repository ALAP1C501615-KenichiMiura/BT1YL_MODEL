#include <logging.h>
#include "virtualDoor_main.h"

bool VirtualDoor_LockRequest;
bool VirtualDoor_UnlockRequest;
bool VirtualDoor_LockStatus;


void TaskInit(void)
{
	logThis(ERROR_INFO, "%s called ", __FUNCTION__);

	VirtualDoor_LockStatus = FALSE;
	VirtualDoor_UnlockRequest = FALSE;
	VirtualDoor_LockRequest = FALSE;
}


void Task1ms(void)
{
	if(VirtualDoor_LockStatus == TRUE)
	{
		if(VirtualDoor_LockRequest == TRUE)
		{
			VirtualDoor_LockStatus = FALSE;
		}
	}
	else
	{
		if(VirtualDoor_UnlockRequest == TRUE)
		{
			VirtualDoor_LockStatus = TRUE;
		}
	}
}


