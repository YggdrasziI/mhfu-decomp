/* unit_09A68538: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68538_lobby_task.
 */
#include "unk_stage.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct V24 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); } V24;

extern "C" {
extern char *D_089CC01C;
extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern s32 D_09CFB898;
extern s32 D_09B23A98_lobby_task;

extern u8 func_09A69DB0_lobby_task(s8 *);
extern void func_09A684C8_lobby_task(s8 *);
extern void func_0884D790(char *, s16, s32);
extern void func_09ADC3C8_lobby_task(s32);
extern void func_088C349C(Unk09A4F060 *);
extern void func_09ADC250_lobby_task(s32);
extern s32 func_09A69E80_lobby_task(s8 *);
extern void func_09C1AEC0(s32);
extern void func_09ADBB50_lobby_task(s32, u16);
}

static inline u8 busy(void) {
    s32 s = *(s32 *)(D_089CC01C + 0x1C);

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A68538_lobby_task(s8 *p) {
    switch (p[1]) {
    case 0:
        if (func_09A69DB0_lobby_task(p) == 1) {
            func_09A684C8_lobby_task(p);
        } else {
            func_0884D790(D_089CC01C, 8, 1);
            p[1]++;
        }
        break;
    case 1:
        if (busy() == 0) {
            func_09ADC3C8_lobby_task(D_09B23A98_lobby_task);
            p[1]++;
        }
        break;
    case 2:
        func_088C349C(D_09A4F060);
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        func_09A69E80_lobby_task(p);
        p[1]++;
        break;
    case 3:
        ((V24 *)D_09A4F060->unk0)->vfunc_24();
        func_09C1AEC0(D_09CFB898);
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        p[1]++;
        break;
    case 4:
        func_0884D790(D_089CC01C, 8, 0);
        p[1]++;
        break;
    case 5:
        if (busy() == 0) {
            func_09A684C8_lobby_task(p);
        }
        break;
    }
}
