/* unit_09B14628: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14628_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B14628_game_task(Unk09AC46B0 *o);
}

void func_09B14628_game_task(Unk09AC46B0 *o)
{
    s32 n;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09AC5228_game_task(o, 3, 0, 0);
        o->unk280 = 2;
        func_08865E40(o);
        o->unk414 = 150;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            *(u32 *)&o->unk240.y = 0xC1200000;
            o->unk414 = 30;
        }
        break;
    case 2:
        n = (s32)(8.5f + (f32)(u32)o->unk230);
        if (n > 0xFF) {
            o->unk230 = 0xFF;
        } else {
            o->unk230 = n;
        }
        func_08865E94(o);
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        } else if (o->unk200.y > 1000.0f + o->unk2CC) {
            o->unk200.y = o->unk200.y - 20.0f;
        }
        if (--o->unk414 <= 0) {
            o->unk414 = 0;
            o->unk1D5 += 1;
            o->unk4B4 = 0;
            func_09B0FF38_game_task(o);
            o->unk230 = 0xFF;
        }
        break;
    }
}
