/* unit_09AEEC20: 0x09AEEC20-0x09AEEEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEEC20_game_task.
 * Obj is a placeholder layout; field names are their offsets.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AEEC20_game_task (game_task.ovl, ULES01213): eight-step state at
 * 0x1D5 (jump table jtbl_09C0D560_game_task). Step 0 sets up the move
 * (func_09AC5228_game_task with 0x7E) and, when 0x1E8 is 8 and the second
 * argument is 1, passes a vector to func_09AD7A08_game_task; steps 1 and 2
 * update the angle and compare floats at 0x204/0x2A0; steps 3 to 7 advance
 * once bit 0 of 0xBC is clear.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AD7A08_game_task(Unk09AC46B0 *, void *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09AC8CF8_game_task(UnkObj_A *, s32 *);
extern void func_09AF18D8_game_task(UnkObj_A *, f32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);
void func_09AEEC20_game_task(Unk089BC26C *p, s32 mode);
}

static inline u8 test_bit0(Unk09AC46B0 *p)
{
    return (p->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09AEEC20_game_task(Unk089BC26C *p, s32 mode)
{
    u8 st = p->unk1D5;
    Unk089BC26C_790 *s = &p->unk790;
    f32 v[4];

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x7E, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 100.0f;
        p->unk254 = -2.75f;
        s->unk20 = 0;
        s->unk28 = 0;
        if (p->unk1E8 == 8 && (u8)mode == 1) {
            v[0] = p->unk200;
            v[1] = p->unk2A0;
            v[2] = p->unk208;
            func_09AD7A08_game_task((Unk09AC46B0 *)(UnkObj_A *)p, v, 0);
        }
        break;
    case 1:
        s->unk24 = p->unk1F4;
        if (p->unk204 >= p->unk2A0 - p->unk2A8) {
            p->unk280 = 2;
            p->unk244 = 80.0f;
            func_09AC8DE0_game_task((UnkObj_A *)p, (s32 *)&s->unk20);
            p->unk1D5++;
            func_09AF18D8_game_task((UnkObj_A *)p, 8.0f);
        } else {
            p->unk280 = 4;
            func_09AC8CF8_game_task((UnkObj_A *)p, (s32 *)&s->unk20);
        }
        break;
    case 2:
        s->unk24 = p->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)p, (s32 *)&s->unk20);
        if (p->unk204 < p->unk2A0 && p->unk244 < 0.0f) {
            p->unk1D5++;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)p, 0x79, 0, 0);
        }
        break;
    case 3:
        if (!test_bit0(p)) {
            p->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x4B, 0, 0);
        }
        break;
    case 4:
    case 5:
        if (!test_bit0(p)) {
            p->unk1D5 = st + 1;
        }
        break;
    case 6:
        if (!test_bit0(p)) {
            p->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x47, 0, 0);
        }
        break;
    case 7:
        if (!test_bit0(p)) {
            p->unk1D5 = st + 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
