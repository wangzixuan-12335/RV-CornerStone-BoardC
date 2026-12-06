/* @brief 任务*/
#include "tasks.h"
#include "config.h"
#include "macro.h"
#include "handle.h"
#include "math.h"

void Task_Imu(void *Parameters){
    TickType_t       xLastWakeTime = xTaskGetTickCount();
    const TickType_t xFrequency    = pdMS_TO_TICKS(2);
    while (1){
        Gyroscope_Update(&Gyroscope_EulerData);
        Vofa_JustFloat.data[0]=Gyroscope_EulerData.pitch;
        Vofa_JustFloat.data[1]=Gyroscope_EulerData.roll;
        Vofa_JustFloat.data[2]=Gyroscope_EulerData.yaw;

        Vofa_Debug_Send(1);
        
        vTaskDelayUntil(&xLastWakeTime,xFrequency);
    }
    
}