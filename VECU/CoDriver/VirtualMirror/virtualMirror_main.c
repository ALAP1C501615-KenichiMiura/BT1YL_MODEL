#include <logging.h>
#include "virtualMirror_main.h"

f32 VirtualMirror_FoldCurrent;
f32 VirtualMirror_VerticalPosition;
f32 VirtualMirror_HorizontalPosition;
f32 VirtualMirror_AdjustRight;
f32 VirtualMirror_AdjustUp;
f32 VirtualMirror_AdjustDnLeft;
bool VirtualMirror_Unfold;
bool VirtualMirror_Fold;
static u16 virtualMirror_FoldCount;


void TaskInit(void)
{
	logThis(ERROR_INFO, "%s called ", __FUNCTION__);

	VirtualMirror_FoldCurrent = 0;
	VirtualMirror_VerticalPosition = 2.5;
	VirtualMirror_HorizontalPosition = 2.5;
	VirtualMirror_AdjustRight = 0;
	VirtualMirror_AdjustUp = 0;
	VirtualMirror_AdjustDnLeft = 0;
	VirtualMirror_Unfold = FALSE;
	VirtualMirror_Fold = FALSE;
	virtualMirror_FoldCount = 0;
}


void Task1ms(void)
{
	if((VirtualMirror_AdjustDnLeft == 0) && (VirtualMirror_AdjustUp == 12))
	{
		if(VirtualMirror_VerticalPosition <= (5.0 * 921 / 1023))
		{
			VirtualMirror_VerticalPosition += (5.0 * 0.1 / 1023);
		}
	}
	else if((VirtualMirror_AdjustDnLeft == 12) && (VirtualMirror_AdjustUp == 0))
	{
		if(VirtualMirror_VerticalPosition >= (5.0 * 41 / 1023))
		{
			VirtualMirror_VerticalPosition -= (5.0 * 0.1 / 1023);
		}
	}

	if((VirtualMirror_AdjustDnLeft == 0) && (VirtualMirror_AdjustRight == 12))
	{
		if(VirtualMirror_HorizontalPosition <= (5.0 * 921 / 1023))
		{
			VirtualMirror_HorizontalPosition += (5.0 * 0.1 / 1023);
		}
	}
	else if((VirtualMirror_AdjustDnLeft == 12) && (VirtualMirror_AdjustRight == 0))
	{
		if(VirtualMirror_HorizontalPosition >= (5.0 * 41 / 1023))
		{
			VirtualMirror_HorizontalPosition -= (5.0 * 0.1 / 1023);
		}
	}

	if((VirtualMirror_Fold == TRUE) || (VirtualMirror_Unfold == TRUE))
	{
		if(virtualMirror_FoldCount > 1500)
		{
			VirtualMirror_FoldCurrent = 5.0 * 400 / 1023;
		}
		virtualMirror_FoldCount++;
	}
	else
	{
		VirtualMirror_FoldCurrent = 0;
		virtualMirror_FoldCount = 0;
	}
}


