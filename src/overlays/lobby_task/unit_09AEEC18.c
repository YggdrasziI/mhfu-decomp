/* unit_09AEEC18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEC18_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern s32 sceKernelGetThreadExitStatus(s32);
extern s32 sceKernelDeleteThread(s32);

/* Deletes the transfer thread and returns its exit status. */
s32 func_09AEEC18_lobby_task(char *arg0) {
    s32 ret = sceKernelGetThreadExitStatus(*(s32 *)(arg0 + 0x54));
    sceKernelDeleteThread(*(s32 *)(arg0 + 0x54));
    return ret;
}
