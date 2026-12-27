/* unit_09AEE810: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE810_lobby_task.
 */
#include "unk_heap.h"
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09A0B540 *D_09A0B540;
extern void *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void memcpy(void *, void *, s32);
extern s32 sceWlanGetSwitchState(void);
extern s32 sceNetAdhocDiscoverInitStart(void *);
extern s32 sceNetAdhocDiscoverGetStatus(void);
extern s32 sceNetAdhocDiscoverUpdate(void);
extern s32 sceNetAdhocDiscoverTerm(void);
extern s32 func_09AEEB90_lobby_task(Unk09B23B10 *, s32 (*)(s32, void *));
extern s32 func_09AEEC18_lobby_task(Unk09B23B10 *);
extern s32 func_09AEEC58_lobby_task(s32, void *);

static inline s32 wlan_on(void) {
    return sceWlanGetSwitchState() == 1;
}

/* One step of the ad hoc exchange: discover, transfer thread, result in +0x5C. */
void func_09AEE810_lobby_task(Unk09B23B10 *arg0) {
    s32 r;

    switch (arg0->unk48) {
    case 0:
        if (wlan_on() == 1) {
            arg0->unk18 = func_08898694(D_09A0B540, 0x16, arg0->unk20);
            memcpy(arg0->unk18, arg0->unk1C, arg0->unk20);
            arg0->unk24 = func_08898694(D_09A0B540, 0x16, arg0->unk2C);
            arg0->unk30 = func_08898694(D_09A0B540, 0x16, arg0->unk38);
            arg0->unk3C = func_08898694(D_09A0B540, 0x16, arg0->unk44);
            if (sceNetAdhocDiscoverInitStart(arg0) < 0) {
                arg0->unk5C = 1;
                func_08898748(D_09A0B540, 0x16);
                arg0->unk48 = 4;
                break;
            }
            arg0->unk48 = 1;
        } else {
            arg0->unk5C = 1;
            arg0->unk48 = 4;
            break;
        }
    case 1:
        r = sceNetAdhocDiscoverGetStatus();
        if (r == 1) {
            sceNetAdhocDiscoverUpdate();
        } else if (r == 2) {
            sceNetAdhocDiscoverTerm();
            r = arg0->unk10;
            if (r < 0) {
                arg0->unk5C = 1;
                func_08898748(D_09A0B540, 0x16);
                arg0->unk48 = 4;
                break;
            }
            switch (r) {
            case 0:
                arg0->unk48 = 2;
                break;
            case 1:
                arg0->unk5C = 1;
                func_08898748(D_09A0B540, 0x16);
                arg0->unk48 = 4;
                break;
            case 2:
                arg0->unk5C = 2;
                func_08898748(D_09A0B540, 0x16);
                arg0->unk48 = 4;
                break;
            case 3:
                arg0->unk5C = 3;
                func_08898748(D_09A0B540, 0x16);
                arg0->unk48 = 4;
                break;
            }
        }
        break;
    case 2:
        if (func_09AEEB90_lobby_task(arg0, func_09AEEC58_lobby_task) < 0) {
            arg0->unk5C = 1;
            func_08898748(D_09A0B540, 0x16);
            arg0->unk48 = 4;
            break;
        }
        arg0->unk48 = 3;
    case 3:
        if (arg0->unk58 != 0) {
            r = func_09AEEC18_lobby_task(arg0);
            arg0->unk5C = r;
            if (r == 0) {
                memcpy(arg0->unk28, arg0->unk24, arg0->unk2C);
                memcpy(arg0->unk40, arg0->unk3C, arg0->unk44);
            }
            func_08898748(D_09A0B540, 0x15);
            func_08898748(D_09A0B540, 0x16);
            arg0->unk48 = 4;
        }
        break;
    case 4:
        break;
    }
}
