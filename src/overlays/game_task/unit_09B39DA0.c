/* unit_09B39DA0: 0x09B39DA0-0x09B3A048, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39DA0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B39DA0_game_task (game_task.ovl, ULES01213): five-step state
 * routine on the byte at 0x1D5.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09B328D0_game_task(char *p, u8 mode);
extern u8 func_09B32B50_game_task(UnkObj_A *self);
extern void func_09B658B8_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09C9BF10(char *e, s32 b, s32 c, s32 d, f32 f);
extern void func_08865E40(UnkObj_A *);
extern Unk09C18FD0 *D_09C18FD0_game_task;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

void func_09B39DA0_game_task(char *p, u8 mode) {
    u8 r;
    f32 lim;

    if (func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        return;
    }
    if (mode == 1) {
        B(0x4C0) = 2;
    }
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x52, 0, 0);
        if (mode == 1) {
            B(0x5F0) = 0x32;
        }
        break;
    case 1:
        if (func_08864348(24.0f, p + 0x80, 0)) {
            B(0x1D5)++;
            B(0x280) = 2;
            F(0x204) += 170.0f;
            func_09B328D0_game_task(p, 1);
        }
        break;
    case 2:
        func_09B32B50_game_task((UnkObj_A *)p);
        if (func_08864348(30.0f, p + 0x80, 0)) {
            B(0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x53, 6, 0);
            func_09B328D0_game_task(p, 2);
        }
        break;
    case 3:
        if (func_08864348(22.0f, p + 0x80, 0)) {
            func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 2, 1, 0x3555, 0);
            func_09C9BF10(p, 0x25, 0x3555, 0, 1.0f);
        }
        r = func_09B32B50_game_task((UnkObj_A *)p);
        lim = 345.0f + F(0x2CC);
        if (r == 0) {
            if (F(0x204) <= lim) {
                F(0x204) = lim;
            }
        } else if (r != 0) {
            if (F(0x204) <= lim) {
                B(0x1D5)++;
                F(0x204) = F(0x2CC);
                B(0x280) = 0;
                func_09AC5228_game_task((UnkObj_A *)p, 0x54, 0, 0);
                func_08865E40((UnkObj_A *)p);
            }
        }
        break;
    case 4:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
