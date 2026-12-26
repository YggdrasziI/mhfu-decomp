/* unit_09AF6260: 0x09AF6260-0x09AF62F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6260_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865E94(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF6260_game_task(Unk09AC46B0 *o);
}

void func_09AF6260_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        func_09AC5228_game_task(o, 0xD, 0, 0);
        *(s32 *)&o->unk240.y = 0;
        o->unk250.y = -0.5f;
        break;
    case 1:
        func_08865E94(o);
        if (o->unk200.y <= o->unk2CC) {
            o->unk280 = 0;
            o->unk200.y = o->unk2CC;
            func_09AF4288_game_task(o);
        }
        break;
    }
}
