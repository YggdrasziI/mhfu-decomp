/* unit_09A93BF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93BF0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

#pragma optimize_for_size off

extern s32 D_09AAE4D8_download_task;
extern u16 D_09AAE4E0_download_task[2];
extern s32 D_09AAE4E8_download_task;
extern s64 sceKernelGetSystemTimeWide(void);
extern s32 sceKernelSysClock2USecWide(s64 clock, u32 *sec, u32 *usec);
extern s32 func_09A88130_download_task(s32, u16, s32);

/* One step of the reading, for at most 20 ms; returns its result, 0 if none. */
u16 *func_09A93BF0_download_task(s32 arg0) {
    s64 start;
    u32 ret;
    s32 sec;
    s32 usec;

    switch (D_09AAE4E8_download_task) {
    case 1:
        start = sceKernelGetSystemTimeWide();
        do {
            ret = (u16)func_09A88130_download_task(D_09AAE4D8_download_task, 1, arg0);
            if (ret > 1) {
                break;
            }
            sceKernelSysClock2USecWide(sceKernelGetSystemTimeWide() - start, (u32 *)&sec, (u32 *)&usec);
            usec = usec / 1000;
            sec = sec % 1000;
        } while (usec + sec * 1000 < 20);
        switch (ret) {
        case 0:
            D_09AAE4E0_download_task[0] = 0;
            return D_09AAE4E0_download_task;
        case 1:
            D_09AAE4E0_download_task[0] = 1;
            return D_09AAE4E0_download_task;
        case 2:
            D_09AAE4E0_download_task[0] = 2;
            D_09AAE4E8_download_task = 0;
            return D_09AAE4E0_download_task;
        case 3:
            D_09AAE4E0_download_task[0] = 3;
            D_09AAE4E8_download_task = 0;
            return D_09AAE4E0_download_task;
        }
        break;
    case 0:
        break;
    default:
        break;
    }
    return 0;
}
