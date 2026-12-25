/* unit_09B19170: 0x09B19170-0x09B193A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19170_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B19170_game_task: three-state step on the byte at +0x1D5 (init,
 * keyed run with a work area at +0x790, then idle). Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);

void func_09B19170_game_task(Unk09AC46B0 *p) {
    char *s = p->unk790;
    s32 flag = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 150.0f;
        p->unk254 = -20.0f;
        p->unk248 = 25.0f;
        p->unk258 = -3.0f;
        *(s32 *)(s + 0x0) = 0;
        *(s32 *)(s + 0x4) = 0;
        *(s32 *)(s + 0x8) = 0;
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = 0;
        *(s32 *)(s + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 40.0f)) {
            func_09B64778_game_task(D_09C18FD0_game_task, p, 3);
        }
        if (func_08864408(&p->unk80, 0, 22.0f)) {
            p->unk280 = 2;
            *(s32 *)(s + 0x20) = 0;
            *(s32 *)(s + 0x24) = p->unk1F4;
            *(s32 *)(s + 0x28) = 0;
            flag = 1;
            if (p->unk278 & 0xF000000F) {
                *(f32 *)(s + 0x8) = p->unk248;
                p->unk248 = 0.0f;
            }
            func_09AC8DE0_game_task((UnkObj_A *)p, s + 0x20);
            if (*(f32 *)(s + 0x8) != 0.0f) {
                p->unk248 = *(f32 *)(s + 0x8);
                *(f32 *)(s + 0x8) = 0.0f;
            }
            if (p->unk248 < 10.0f) {
                p->unk248 = 10.0f;
                p->unk258 = 0.0f;
            }
        }
        if (p->unk637 != 0 && p->unk280 == 2) {
            func_09AD9B50_game_task((UnkObj_A *)p, 0x100, 0);
        }
        if (flag && p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
