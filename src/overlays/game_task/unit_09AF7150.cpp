/* unit_09AF7150: 0x09AF7150-0x09AF7310, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7150_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" void func_09ACD3F0_game_task(UnkObj_A *p, s32 a1);
extern "C" void func_09AD8778_game_task(UnkObj_A *p, u8 a1);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09ACC728_game_task(Unk09AC46B0 *p);
extern "C" void func_09ABAEF0_game_task(UnkObj_A *p);
extern "C" u8 func_08864348(UnkObj_A_80 *, s32, float);
extern "C" void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern "C" void func_09AF4288_game_task(Unk09AC46B0 *p);

/* func_09AF7150_game_task (game_task.ovl, ULES01213) */
extern "C" void func_09AF7150_game_task(Unk09AC46B0 *p) {
    Unk089BC368_790 *s = (Unk089BC368_790 *)p->unk790;

    if (p->unk414 > 0) {
        p->unk414 -= 1;
    }
    if (p->unk1D5 < 4) {
        func_09ACD3F0_game_task((UnkObj_A *)p, 2);
        func_09AD8778_game_task((UnkObj_A *)p, 4);
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        p->unk1F4 = p->unk360 + 0x8000;
        func_09ACC728_game_task(p);
        p->unk523 = 1;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 120.0f)) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x41, 0, 0);
            s->unk44 = 0x3A;
        }
        break;
    case 2:
        if (--*(s16 *)&s->unk44 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x42, 0, 0);
        }
        break;
    case 3:
        if (p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x40, 0, 0);
            func_09ACC7B8_game_task(p);
        }
        break;
    case 4:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk523 = 0;
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
