/* unit_09B59E00: 0x09B59E00-0x09B59EC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59E00_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B59E00_game_task: state step on +0x1D5 (0: start animation 0xC and
 * go to 1; 1: when the animation ends, call func_09B585A0_game_task, else at
 * key frame 24 notify through func_09B63D30_game_task). Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B585A0_game_task(Unk09AC46B0 *);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
void func_09B59E00_game_task(Unk09AC46B0 *p);
}

void func_09B59E00_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        func_09AC5228_game_task(p, 0xC, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B585A0_game_task(p);
            break;
        }
        if (func_08864348(24.0f, &p->unk80, 0) != 0) {
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 0x13, 0x18, 0, 0x3C72, 0);
        }
        break;
    }
}
