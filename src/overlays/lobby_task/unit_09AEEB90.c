/* unit_09AEEB90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEB90_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern char D_09B0D5D8_lobby_task[];
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern s32 sceKernelDeleteThread(s32);

/* Starts the transfer thread with the object as its argument; 0 or the error. */
s32 func_09AEEB90_lobby_task(char *arg0, void *entry) {
    char *arg;
    s32 ret;

    *(u8 *)(arg0 + 0x58) = 0;
    ret = sceKernelCreateThread(D_09B0D5D8_lobby_task, entry, 0x2C, 0x2000, 0, 0);
    if (ret < 0) {
        return ret;
    }
    *(s32 *)(arg0 + 0x54) = ret;
    arg = arg0;
    ret = sceKernelStartThread(*(s32 *)(arg0 + 0x54), 4, &arg);
    if (ret < 0) {
        sceKernelDeleteThread(*(s32 *)(arg0 + 0x54));
        return ret;
    }
    return 0;
}
