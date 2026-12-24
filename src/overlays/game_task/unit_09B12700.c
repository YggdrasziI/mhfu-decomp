/* unit_09B12700: 0x09B12700-0x09B12910, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12700_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B12700_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 sets the vector at +0x240 to (0, 0, 2), clears +0x250 and rotates
 * the vector about Y by the angle at +0x1F4 (VFPU); step 1 clamps +0x204
 * against +0x2CC, then on a key event calls func_09B64480_game_task with
 * an id chosen from +0x1E8 / +0x4AE. Names and structures are hypotheses
 * read from the code.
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

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern u8 func_08864348(float, char *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B64480_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B0FF38_game_task(UnkObj_A *);

void func_09B12700_game_task(char *o)
{
    f32 y;
    f32 lo;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0xB, 0, 0);
        *(f32 *)(o + 0x240) = 0.0f;
        *(f32 *)(o + 0x244) = 0.0f;
        *(f32 *)(o + 0x248) = 2.0f;
        *(f32 *)(o + 0x250) = 0.0f;
        *(f32 *)(o + 0x254) = 0.0f;
        *(f32 *)(o + 0x258) = 0.0f;
        rot_yp((Vec *)(o + 0x240), 6.2831855f * (360.0f * (f32)*(s32 *)(o + 0x1F4) / 65536.0f / 360.0f));
        break;
    case 1:
        func_08865E94((UnkObj_A *)o);
        lo = *(f32 *)(o + 0x2CC);
        y = *(f32 *)(o + 0x204);
        if (y <= lo) {
            *(f32 *)(o + 0x204) = lo;
        } else if (y > lo + 1000.0f) {
            *(f32 *)(o + 0x204) = y - 20.0f;
        }
        if (func_08864348(34.0f, o + 0x80, 0)) {
            if (*(u8 *)(o + 0x1E8) == 0x50) {
                func_09B64480_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x17);
            } else {
                if (*(s16 *)(o + 0x4AE) != 2) {
                    if (*(s16 *)(o + 0x4AE) != 1) {
                        func_09B64480_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0xE);
                    } else {
                        func_09B64480_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0xF);
                    }
                } else {
                    func_09B64480_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x11);
                }
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_08865E40((UnkObj_A *)o);
            func_09B0FF38_game_task((UnkObj_A *)o);
        }
        break;
    }
}
