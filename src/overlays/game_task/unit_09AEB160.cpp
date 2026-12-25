/* unit_09AEB160: 0x09AEB160-0x09AEB2B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB160_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09AF1808_game_task(UnkObj_A *, f32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AEB160_game_task(Unk089BC26C *p);
}

void func_09AEB160_game_task(Unk089BC26C *p)
{
    Unk089BC26C_790 *s = &p->unk790;
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 4;
        func_09AC5228_game_task((UnkObj_A *)p, 0x68, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk248 = 20.0f;
        p->unk244 = 2.0f;
        p->unk254 = 4.0f;
        s->unk20 = 0;
        s->unk28 = 0;
        break;
    case 1:
        s->unk24 = p->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)p, &s->unk20);
        if (p->unk244 > 50.0f) {
            p->unk244 = 50.0f;
            p->unk254 = 0.0f;
        }
        {
            f32 d = p->unk2A0 - p->unk2A8;
            if (p->unk204 > d) {
                p->unk204 = d;
                p->unk1D5++;
                func_09AC5228_game_task((UnkObj_A *)p, 0x86, 0, 0);
                func_09AF1808_game_task((UnkObj_A *)p, 8.0f);
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
