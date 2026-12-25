/* unit_09B58E78: 0x09B58E78-0x09B58F88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58E78_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    u8 pad000[0x80];
    char f80[0xBC - 0x80];
    u16 fBC;
    u8 pad0BE[0x1D5 - 0xBE];
    u8 f1D5;
    u8 pad1D6[0x1F0 - 0x1D6];
    s32 f1F0[0x244 - 0x1F0 >> 2];
    f32 f244;
    f32 f248;
    u8 pad24C[0x254 - 0x24C];
    f32 f254;
    u8 pad258[0x280 - 0x258];
    u8 f280;
} Obj;

extern void func_08865E40(Obj *);
extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09B585A0_game_task(Obj *);

static inline u8 test_bit0(Obj *p)
{
    return (p->fBC & 1) ? 1 : 0;
}

void func_09B58E78_game_task(Obj *p, s8 side)
{
    switch (p->f1D5) {
    case 0:
        p->f1D5++;
        p->f280 = 2;
        func_08865E40(p);
        func_09AC5228_game_task(p, 10, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, (UnkObj_A_80 *)p->f80, 0) != 0) {
            p->f1D5++;
            if (side == 0) {
                p->f244 = 30.0f;
                p->f254 = -0.8f;
                p->f248 = -30.0f;
            } else {
                p->f244 = 32.0f;
                p->f254 = -0.8f;
                p->f248 = -40.0f;
            }
        }
        break;
    case 2:
        func_09AC8DE0_game_task(p, p->f1F0);
        if (!test_bit0(p)) {
            func_09B585A0_game_task(p);
        }
        break;
    }
}
