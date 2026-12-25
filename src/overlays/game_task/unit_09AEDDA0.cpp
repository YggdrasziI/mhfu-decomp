/* unit_09AEDDA0: 0x09AEDDA0-0x09AEDF40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEDDA0_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AEDDA0_game_task(Unk089BC26C *p);
}

static inline u8 test_bit0(Unk09AC46B0 *p)
{
    return (p->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09AEDDA0_game_task(Unk089BC26C *p)
{
    u8 st = p->unk1D5;
    Unk089BC26C_790 *s = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x71, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 16.0f;
        p->unk248 = 100.0f;
        p->unk254 = -0.8f;
        s->unk20 = 0;
        s->unk28 = 0;
        func_08812F90(D_089CBBE4, 3, (UnkObj_A *)p);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 54.0f)) {
            p->unk414 = 18;
            p->unk258 = -p->unk248 / (f32)p->unk414;
        }
        if (func_08864408(&p->unk80, 0, 84.0f)) {
            if (p->unk204 <= p->unk2A0 - p->unk2A8) {
                p->unk244 = 0.0f;
                p->unk254 = 0.0f;
            }
        }
        s->unk24 = p->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)p, (s32 *)&s->unk20);
        if (p->unk248 <= 0.0f) {
            p->unk248 = 0.0f;
            p->unk258 = 0.0f;
        }
        if (!test_bit0(p)) {
            p->unk280 = 4;
            p->unk1D5++;
            func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
