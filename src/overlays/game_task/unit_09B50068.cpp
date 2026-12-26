/* unit_09B50068: 0x09B50068-0x09B501B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50068_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern void func_09B4E768_game_task(Unk09AC46B0 *);
void func_09B50068_game_task(Unk09AC46B0 *o);
}

void func_09B50068_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk5F7 = 0;
        o->unk280 = 2;
        func_08865E40(o);
        o->unk240.y = -10.0f;
        o->unk414 = 30;
        break;
    case 1:
        o->unk230 = (u32)(255.0f * ((30.0f - (f32)o->unk414) / 30.0f));
        func_08865E94(o);
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        } else if (o->unk200.y > 1000.0f + o->unk2CC) {
            o->unk200.y -= 20.0f;
        }
        if (--o->unk414 <= 0) {
            o->unk414 = 0;
            o->unk1D5 += 1;
            o->unk4B4 = 0;
            func_09B4E768_game_task(o);
            o->unk230 = 0xFF;
        }
        break;
    }
}
