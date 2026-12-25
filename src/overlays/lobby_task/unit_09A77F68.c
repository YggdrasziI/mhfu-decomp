/* unit_09A77F68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77F68_lobby_task.
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 v[3]; } F3;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A4F0C4 *D_09A4F0C4;
extern f32 D_09B03C40_lobby_task[2];
extern f32 D_09B03C48_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBBF0 *D_09CFBBF0;

extern s32 __ptmf_test(f32 *);
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_08813DAC(Unk089CBBE4 *);
extern s32 func_08813DD8(Unk089CBBE4 *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882E24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882EA0(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern s32 func_08886048(Unk08A62D90 *);
extern s32 func_08886064(Unk08A62D90 *);
extern u16 func_0888606C(Unk08A62D90 *);
extern void func_08886074(Unk08A62D90 *, s32);
extern s32 func_0888607C(Unk08A62D90 *, u16);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A6C180_lobby_task(char *);
extern void func_09A77938_lobby_task(char *);
extern s32 func_09C2AB58(Unk09CFBBF0 *);
extern void func_09C9A010(char *);

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline s32 selected(s32 mask) {
    return ((1 << func_09C2AB58(D_09CFBBF0)) & mask) != 0;
}

void func_09A77F68_lobby_task(char *arg0) {
    static s8 D_09B0FFA8_lobby_task; /* function-local: file scope schedules the accesses differently */

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_0884D790(D_089CC01C, 0x10, 0);
            func_09C9A010((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
            *(s32 *)D_09B22D70_lobby_task = 0x36;
            D_09B22D70_lobby_task->unk8 = 1;
            func_08813560(D_089CBBE4, func_09C2AB58(D_09CFBBF0) + 0x60, 0, 0);
            if (func_09C2AB58(D_09CFBBF0) == 1) {
                func_08882EA0(D_08A62D8C, 1, 0x1939, 4, 0x7F);
                func_08886074(D_08A62D90, func_08886048(D_08A62D90));
            } else if ((u8)func_0888607C(D_08A62D90, func_0888606C(D_08A62D90)) == 0) {
                if ((u8)func_0888607C(D_08A62D90, 0xFFFF) == 0) {
                    func_08882E24(D_08A62D8C, 0, func_08886048(D_08A62D90), func_08886064(D_08A62D90));
                }
                func_08886074(D_08A62D90, func_08886048(D_08A62D90));
            } else {
                func_08882C24(D_08A62D8C, 0, 0x10, func_08886064(D_08A62D90));
            }
            D_09B0FFA8_lobby_task = -1;
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        return;
    case 1:
        if (busy() == 0) {
            D_09B0FFA8_lobby_task = func_09C2AB58(D_09CFBBF0);
            *(s32 *)(arg0 + 0x28) = 0;
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 2:
        if (selected(2) == 1) {
            func_09A77938_lobby_task(arg0);
        }
        if (func_08813DD8(D_089CBBE4) != 1) {
            func_0884D790(D_089CC01C, 8, 1);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 3:
        if (busy() == 0) {
            func_08813DAC(D_089CBBE4);
            D_089CC438->unk4A0.unk69D98.unkAE |= (u16)(1 << func_09C2AB58(D_09CFBBF0));
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 4:
        if (func_09C2AB58(D_09CFBBF0) == -1) {
            func_0884D790(D_089CC01C, 0x10, 0);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        } else {
            func_0884D790(D_089CC01C, 8, 0);
            func_08813560(D_089CBBE4, func_09C2AB58(D_09CFBBF0) + 0x60, 0, 0);
            if (func_09C2AB58(D_09CFBBF0) == 1) {
                func_08882F58(D_08A62D8C, 0);
                func_08882EA0(D_08A62D8C, 1, 0x1939, 4, 0x7F);
            } else if (D_09B0FFA8_lobby_task == 1) {
                func_08882F58(D_08A62D8C, 1);
                func_08882E24(D_08A62D8C, 0, func_08886048(D_08A62D90), func_08886064(D_08A62D90));
                func_08882C24(D_08A62D8C, 0, 8, func_08886064(D_08A62D90));
            }
            *(s32 *)(arg0 + 0x1C) = 1;
        }
        break;
    case 5:
        if (busy() == 0) {
            F3 pm;

            D_09B22D70_lobby_task->unk8 = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
            if (D_09B0FFA8_lobby_task == 1) {
                func_08882F58(D_08A62D8C, 1);
                func_08882EA0(D_08A62D8C, 0, 0x19F7, 4, 0x7F);
            }
            *(s32 *)(arg0 + 0x1C) = 0;
            pm.v[0] = D_09B03C40_lobby_task[0];
            pm.v[1] = D_09B03C40_lobby_task[1];
            pm.v[2] = D_09B03C48_lobby_task;
            if (__ptmf_test((f32 *)&pm) != 0) {
                *(F3 *)(arg0 + 0x2C) = pm;
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
