/* unit_09AEE810: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE810_lobby_task.
 */
#include "unk_heap.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09A0B540 *D_09A0B540;
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void memcpy(void *, void *, s32);
extern s32 sceWlanGetSwitchState(void);
extern s32 sceNetAdhocDiscoverInitStart(void *);
extern s32 sceNetAdhocDiscoverGetStatus(void);
extern s32 sceNetAdhocDiscoverUpdate(void);
extern s32 sceNetAdhocDiscoverTerm(void);
extern s32 func_09AEEB90_lobby_task(char *, s32 (*)(s32, void *));
extern s32 func_09AEEC18_lobby_task(char *);
extern s32 func_09AEEC58_lobby_task(s32, void *);

static inline s32 wlan_on(void) {
    return sceWlanGetSwitchState() == 1;
}

/* One step of the ad hoc exchange: discover, transfer thread, result in +0x5C. */
void func_09AEE810_lobby_task(char *arg0) {
    s32 r;

    switch (*(u8 *)(arg0 + 0x48)) {
    case 0:
        if (wlan_on() == 1) {
            *(s32 *)(arg0 + 0x18) = func_08898694(D_09A0B540, 0x16, *(s32 *)(arg0 + 0x20));
            memcpy(*(void **)(arg0 + 0x18), *(void **)(arg0 + 0x1C), *(s32 *)(arg0 + 0x20));
            *(s32 *)(arg0 + 0x24) = func_08898694(D_09A0B540, 0x16, *(s32 *)(arg0 + 0x2C));
            *(s32 *)(arg0 + 0x30) = func_08898694(D_09A0B540, 0x16, *(s32 *)(arg0 + 0x38));
            *(s32 *)(arg0 + 0x3C) = func_08898694(D_09A0B540, 0x16, *(s32 *)(arg0 + 0x44));
            if (sceNetAdhocDiscoverInitStart(arg0) < 0) {
                *(s32 *)(arg0 + 0x5C) = 1;
                func_08898748(D_09A0B540, 0x16);
                *(u8 *)(arg0 + 0x48) = 4;
                break;
            }
            *(u8 *)(arg0 + 0x48) = 1;
        } else {
            *(s32 *)(arg0 + 0x5C) = 1;
            *(u8 *)(arg0 + 0x48) = 4;
            break;
        }
    case 1:
        r = sceNetAdhocDiscoverGetStatus();
        if (r == 1) {
            sceNetAdhocDiscoverUpdate();
        } else if (r == 2) {
            sceNetAdhocDiscoverTerm();
            r = *(s32 *)(arg0 + 0x10);
            if (r < 0) {
                *(s32 *)(arg0 + 0x5C) = 1;
                func_08898748(D_09A0B540, 0x16);
                *(u8 *)(arg0 + 0x48) = 4;
                break;
            }
            switch (r) {
            case 0:
                *(u8 *)(arg0 + 0x48) = 2;
                break;
            case 1:
                *(s32 *)(arg0 + 0x5C) = 1;
                func_08898748(D_09A0B540, 0x16);
                *(u8 *)(arg0 + 0x48) = 4;
                break;
            case 2:
                *(s32 *)(arg0 + 0x5C) = 2;
                func_08898748(D_09A0B540, 0x16);
                *(u8 *)(arg0 + 0x48) = 4;
                break;
            case 3:
                *(s32 *)(arg0 + 0x5C) = 3;
                func_08898748(D_09A0B540, 0x16);
                *(u8 *)(arg0 + 0x48) = 4;
                break;
            }
        }
        break;
    case 2:
        if (func_09AEEB90_lobby_task(arg0, func_09AEEC58_lobby_task) < 0) {
            *(s32 *)(arg0 + 0x5C) = 1;
            func_08898748(D_09A0B540, 0x16);
            *(u8 *)(arg0 + 0x48) = 4;
            break;
        }
        *(u8 *)(arg0 + 0x48) = 3;
    case 3:
        if (*(u8 *)(arg0 + 0x58) != 0) {
            r = func_09AEEC18_lobby_task(arg0);
            *(s32 *)(arg0 + 0x5C) = r;
            if (r == 0) {
                memcpy(*(void **)(arg0 + 0x28), *(void **)(arg0 + 0x24), *(s32 *)(arg0 + 0x2C));
                memcpy(*(void **)(arg0 + 0x40), *(void **)(arg0 + 0x3C), *(s32 *)(arg0 + 0x44));
            }
            func_08898748(D_09A0B540, 0x15);
            func_08898748(D_09A0B540, 0x16);
            *(u8 *)(arg0 + 0x48) = 4;
        }
        break;
    case 4:
        break;
    }
}
