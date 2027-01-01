#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"
/* unit_09A9FCC0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9FCC0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
void func_09A9FCC0_game_task(Unk09A652A0 *o);
}

void func_09A9FCC0_game_task(Unk09A652A0 *o)
{
    Vec v;

    o->unk2BA = 2;
    *(u32 *)&o->unk410 &= ~1;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        o->unk3F4 = 0;
        o->unk414 = 0x78;
        func_088D5C74(o, 0x1AB, 0, 0);
        func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
        return;
    case 1:
        break;
    }
    if (--o->unk414 <= 0) {
        if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
            func_09A67778_game_task(o, 0, 0x35, 0);
            return;
        }
    }
    if (o->unk324[0] == 0x1AB) {
        if ((func_088900C4(D_08A631A0, 1) & 0x7F) == 0) {
            func_088D5C74(o, 0x1AC, 4, 0);
            goto next;
        }
    }
    if (o->unk324[0] == 0x1AC) {
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_088D5C74(o, 0x1AB, 4, 0);
        }
    }
next:
    v.x = 0.0f;
    v.y = 20.0f;
    v.z = 0.0f;
    switch (D_089CC438->unk1C % 60) {
    case 0:
    case 10:
    case 20:
        func_09C60E48(o, 4, 20, &v, 0.8f);
        break;
    }
    o->vfunc_68(2);
}
