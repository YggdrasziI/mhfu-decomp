/* unit_09A7D008: 0x09A7D008-0x09A7D2D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7D008_game_task.
 */
#include "unk_objects.h"

/* func_09A7D008_game_task: six-step state machine on the byte at +0x120C
 * (jump table jtbl_09C0C620_game_task, 6 words: cases 0-4, case 5 shared
 * with default). Step 1 sets two velocity vectors at +0x240 and +0x250
 * rotated about Y by the angle at +0x1F4 (VFPU). Names and structures are
 * hypotheses read from the code.
 *
 * Speed setting (the 2*pi constant is built with lui/ori).
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

extern u8 func_08864348(float, char *, s32);
extern s32 func_08865DD4(char *, s16);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

void func_09A7D008_game_task(char *o)
{
    switch (*(u8 *)(o + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)o, 0x451, 0, 0);
        *(u8 *)(o + 0x120C) = 1;
        break;
    case 1:
        if (!func_08864348(5.0f, o + 0x80, 0)) return;
        *(s16 *)(o + 0x15FC) = 0x32;
        *(f32 *)(o + 0x240) = 0.0f;
        *(f32 *)(o + 0x244) = 18.0f;
        *(f32 *)(o + 0x248) = 15.0f;
        rot_yp((Vec *)(o + 0x240), 6.2831855f * (360.0f * (f32)*(s32 *)(o + 0x1F4) / 65536.0f / 360.0f));
        *(f32 *)(o + 0x250) = 0.0f;
        func_08865DD4(o, 0x13);
        *(f32 *)(o + 0x258) = -(*(f32 *)(o + 0x248) / (f32)*(s16 *)(o + 0x15FC));
        rot_yp((Vec *)(o + 0x250), 6.2831855f * (360.0f * (f32)*(s32 *)(o + 0x1F4) / 65536.0f / 360.0f));
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x120C) = 2;
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk09A652A0 *)o, 0x452, 0, 0);
        *(u8 *)(o + 0x120C) = 3;
        break;
    case 3:
        if (--*(s16 *)(o + 0x15FC) <= 0) {
            *(f32 *)(o + 0x240) = 0.0f;
            *(f32 *)(o + 0x248) = 0.0f;
            *(f32 *)(o + 0x250) = 0.0f;
            *(f32 *)(o + 0x258) = 0.0f;
        }
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(f32 *)(o + 0x240) = 0.0f;
            *(f32 *)(o + 0x244) = 0.0f;
            *(f32 *)(o + 0x248) = 0.0f;
            *(f32 *)(o + 0x250) = 0.0f;
            *(f32 *)(o + 0x254) = -5.0f;
            *(f32 *)(o + 0x258) = 0.0f;
            *(u8 *)(o + 0x280) = 0;
            func_09A75930_game_task((Unk09A652A0 *)o, 0x44D, 4, 0);
            *(u8 *)(o + 0x120C) = 4;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk09A652A0 *)o, 0x44F, 4, 0);
        *(u8 *)(o + 0x120C) = 5;
        break;
    case 5:
    default:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
        break;
    }
}
