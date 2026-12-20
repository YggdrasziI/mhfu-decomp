/* unit_09AEE6D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE6D0_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern char D_09B0D5B8_lobby_task[];
extern char D_09B0D5C8_lobby_task[];
extern u8 D_09B23B18_lobby_task;
extern s32 sceNetInit(s32, s32, s32, s32, s32);
extern s32 sceNetTerm(void);
extern s32 sceNetAdhocInit(void);
extern s32 sceNetAdhocTerm(void);
extern s32 sceNetAdhocctlInit(s32, s32, void *);
extern s32 sceNetAdhocctlAddHandler(void (*)(s32, s32), void *);
extern s32 sceWlanGetEtherAddr(u8 *);
extern void memcpy(void *, void *, s32);
extern void func_09AEF2D0_lobby_task(s32, s32);
extern void func_09AEEAC8_lobby_task(char *);

/* Starts the ad hoc libraries and fills the discover parameters; 0 or the error. */
s32 func_09AEE6D0_lobby_task(char *arg0) {
    char name[8];
    s32 ret;

    *(u8 *)(arg0 + 0x48) = 0;
    *(u8 *)(arg0 + 0x51) = 0;
    D_09B23B18_lobby_task = 0;
    *(s32 *)(arg0 + 0x14) = -1;
    ret = sceNetInit(0x80000, 0x1E, 0, 0x1E, 0);
    if (ret < 0) {
        return ret;
    }
    ret = sceNetAdhocInit();
    if (ret < 0) {
        sceNetTerm();
        return ret;
    }
    ret = sceNetAdhocctlInit(0x2000, 0x30, D_09B0D5B8_lobby_task);
    if (ret < 0) {
        sceNetAdhocTerm();
        sceNetTerm();
        return ret;
    }
    ret = sceNetAdhocctlAddHandler(func_09AEF2D0_lobby_task, 0);
    if (ret < 0) {
        func_09AEEAC8_lobby_task(arg0);
        return ret;
    }
    *(s32 *)(arg0 + 0x14) = ret;
    memcpy(name, D_09B0D5C8_lobby_task, 8);
    *(s32 *)arg0 = 1;
    memcpy(arg0 + 4, name, 8);
    *(s32 *)(arg0 + 0xC) = 0x3C;
    *(s32 *)(arg0 + 0x10) = 0;
    ret = sceWlanGetEtherAddr((u8 *)(arg0 + 0x49));
    if (ret < 0) {
        func_09AEEAC8_lobby_task(arg0);
        return ret;
    }
    return 0;
}
