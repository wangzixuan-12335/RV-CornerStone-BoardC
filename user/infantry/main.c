#define __HANDLE_GLOBALS

#include "config.h"
#include "macro.h"
#include "handle.h"
#include "FreeRTOS.h"
#include "task.h"
#include "tasks.h"

int main(void) {
	Delay_Init(168);
	BSP_IMU_Init();
	BSP_TIM2_Init();
	BSP_USART1_Init(500000,0);

	Gyroscope_Init(&Gyroscope_EulerData,0);
	Vofa_Debug_Init(&Vofa_JustFloat,1);
	VofaData = &ProtocolData.debugInfo.vofaData;

	xTaskCreate(
		Task_Imu,
		"Task_Imu",
		256,
		NULL,
		5,
		&Task_Imu_Handler
	);

	vTaskStartScheduler();
	while(1){

	}
}
