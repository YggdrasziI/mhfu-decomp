/* unit_09B00BC8: 0x09B00BC8-0x09B00D50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00BC8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec Vec;

extern "C" {
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B00BC8_game_task(Unk089BC560 *obj);
}

void func_09B00BC8_game_task(Unk089BC560 *obj)
{
    Unk089BC560_790 *s = &obj->unk790;
    u32 v;
    s32 ok;

    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 = obj->unk1D5 + 1;
        v = func_09AC8AF0_game_task((UnkObj_A *)obj, (Vec *)((char *)obj + 0x200), (Vec *)((char *)obj + 0x5D0));
        obj->unk464 = v;
        s->unkE = v - obj->unk1F4;
        if (s->unkE < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)obj, 0x15, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)obj, 0x16, 0, 0);
        }
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        } else {
            if ((u8)func_08864408(42.0f, &obj->unk80, 0) != 0) {
                if ((u8)func_08864408(170.0f, &obj->unk80, 0) != 0) {
                    goto zero;
                }
                ok = 1;
            } else {
            zero:
                ok = 0;
            }
            if (ok) {
                obj->unk1F4 += (u16)(u32)((s16)s->unkE / 66.0f);
            }
        }
        break;
    }
}
