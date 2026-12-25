/*
 * game_task.ovl unit at 0x09B1F5B8 (bounds are a hypothesis).
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);

void func_09B1F5B8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 6, 0, 0);
        break;
    case 1:
        if (!(u8)((o->unk80.unk10[0].unk2C & 1) != 0)) {
            o->unk1D5 += 1;
            func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
