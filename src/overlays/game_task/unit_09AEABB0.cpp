/* unit_09AEABB0: 0x09AEABB0-0x09AEACA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEABB0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

/* Obj: placeholder layout, only the accessed fields are named. */
/* IVec: placeholder for the vector at 0x7B0. */
typedef struct IVec {
    s32 x;
    s32 y;
    s32 z;
} IVec;

extern "C" {
extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
extern void func_09ACF980_game_task(Unk09AC46B0 *, IVec *, f32, f32);
extern void func_09AC8CF8_game_task(Unk09AC46B0 *, IVec *);
extern void func_09AF1808_game_task(Unk09AC46B0 *, f32);
void func_09AEABB0_game_task(Unk089BC26C *o);
}

void func_09AEABB0_game_task(Unk089BC26C *o)
{
    Unk089BC26C_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 4;
        func_09AC5228_game_task(o, 0x72, 0, 0);
        o->unk414 = 0x84;
        func_08865E40(o);
        o->unk248 = 40.0f;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AE93E8_game_task((Unk09AC46B0 *)o);
        }
        o->unk1F4 += 0x1F0;
        func_09ACF980_game_task(o, (IVec *)&p->unk20, 0.0f, 0.0f);
        ((IVec *)&p->unk20)->y = o->unk1F4;
        ((IVec *)&p->unk20)->z = 0;
        func_09AC8CF8_game_task(o, (IVec *)&p->unk20);
        func_09AF1808_game_task(o, 8.0f);
        break;
    }
}
