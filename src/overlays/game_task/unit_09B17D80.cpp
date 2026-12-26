/* unit_09B17D80: 0x09B17D80-0x09B17EB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17D80_game_task.
 */
#include "unk_objects.h"

/* func_09B17D80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09B16BD0_game_task(Unk09AC46B0 *, u8);
extern s32 func_09B16E90_game_task(Unk09AC46B0 *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B17D80_game_task(Unk09AC46B0 *p);
}

static inline u8 flag_bc(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B17D80_game_task(Unk09AC46B0 *p) {
    u8 r = 0;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228_game_task(p, 3, 0, 0);
        func_09B16BD0_game_task(p, 2);
        ((char *)p)[0x523] = 1;
        break;
    case 1:
        if (func_08864408(10.0f, &p->unk80, 0)) {
            ((char *)p)[0x280] = 2;
            r = func_09B16E90_game_task(p);
        }
        if (r && p->unk200.y <= p->unk2CC) {
            (p->unk1D5)++;
            ((char *)p)[0x280] = 0;
            func_09AC5228_game_task(p, 5, 0, 0);
            ((char *)p)[0x523] = 0;
        }
        break;
    case 2:
        if (!flag_bc(p)) {
            (p->unk1D5)++;
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
