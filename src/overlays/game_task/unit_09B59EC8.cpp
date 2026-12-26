/* unit_09B59EC8: 0x09B59EC8-0x09B59FE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59EC8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B5B1B0_game_task(Unk09AC46B0 *, u8);
extern u8 func_09B5B3D0_game_task(Unk09AC46B0 *);
extern void func_09B585A0_game_task(Unk09AC46B0 *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09B66120_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B59EC8_game_task(Unk09AC46B0 *p);
}

void func_09B59EC8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 2;
        func_09AC5228_game_task(p, 0x11, 0, 0);
        func_09B5B1B0_game_task(p, 0);
        break;
    case 1:
        func_09B5B3D0_game_task(p);
        if (p->unk200.y <= p->unk2CC) {
            p->unk200.y = p->unk2CC;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B585A0_game_task(p);
            break;
        }
        if (func_08864348(104.0f, &p->unk80, 0) != 0) {
            func_09B66120_game_task(D_09C18FD0_game_task, p, 2);
        }
        if (func_08864348(168.0f, &p->unk80, 0) != 0) {
            func_09B66120_game_task(D_09C18FD0_game_task, p, 3);
        }
        break;
    }
}
