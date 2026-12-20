/* unit_09AEEAC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEAC8_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern s32 sceNetAdhocctlDelHandler(s32);
extern s32 sceNetAdhocctlTerm(void);
extern s32 sceNetAdhocTerm(void);
extern s32 sceNetTerm(void);

/* Stops the ad hoc libraries. */
void func_09AEEAC8_lobby_task(char *arg0) {
    if (*(s32 *)(arg0 + 0x14) >= 0) {
        sceNetAdhocctlDelHandler(*(s32 *)(arg0 + 0x14));
        *(s32 *)(arg0 + 0x14) = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
}
