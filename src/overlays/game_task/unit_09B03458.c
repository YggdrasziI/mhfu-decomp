/* unit_09B03458: 0x09B03458-0x09B038F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03458_game_task.
 * Owns the jump table jtbl_09C0DC60_game_task (8 words, cases 0-6 in order).
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B03458_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
} Vec;


extern Unk08A62C7C *D_08A62C7C;
void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AD8638_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

void func_09B03458_game_task(Unk09AC46B0 *p) {
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_09AD8638_game_task((UnkObj_A *)p);
        p->unk410 = p->unk410 & ~2;
        p->unk280 = 0;
        switch (p->unk4AE) {
        case 3:
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
            p->unk200 = 10300.0f;
            p->unk204 = 0.0f;
            p->unk208 = 6200.0f;
            p->unk1F4 = 0x1555;
            break;
        case 2:
            func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
            p->unk200 = 11100.0f;
            p->unk204 = 0.0f;
            p->unk208 = 5700.0f;
            p->unk1F4 = 0xAAAB;
            break;
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            p->unk200 = 10800.0f;
            p->unk204 = 0.0f;
            p->unk208 = 5000.0f;
            p->unk1F4 = 0xD555;
            break;
        }
        p->unk414 = 0x78;
        break;
    case 1:
        p->unk414 = p->unk414 - 1;
        if (p->unk414 > 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        switch (p->unk4AE) {
        case 3:
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
            break;
        case 2:
            func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
            break;
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            break;
        }
        p->unk414 = 0x78;
        break;
    case 2:
        if (p->unk324 != 0x3E9) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            }
        }
        p->unk414 = p->unk414 - 1;
        if (p->unk414 > 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 5, 0, 0);
        p->unk414 = 0x28;
        break;
    case 3:
        p->unk414 = p->unk414 - 1;
        if (p->unk414 > 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x15, 1, 0);
        p->unk414 = 100;
        if (p->unk4AE == 3) {
            p->unk1F4 = 0x38E4;
        }
        break;
    case 4:
        if (func_08864408(42.0f, &p->unk80, 0)) {
            if (!func_08864408(170.0f, &p->unk80, 0)) {
                p->unk1F4 = p->unk1F4 + (u16)(u32)(256.0f * p->unk4B0);
            }
        }
        p->unk414 = p->unk414 - 1;
        if (p->unk414 > 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0xD, 1, 0);
        switch (p->unk4AE) {
        case 3:
            p->unk5D0 = 10400.0f;
            p->unk5D4 = 0.0f;
            p->unk5D8 = 2500.0f;
            break;
        case 2:
            p->unk5D0 = 10400.0f;
            p->unk5D4 = 0.0f;
            p->unk5D8 = 3000.0f;
            break;
        default:
            p->unk5D0 = 10600.0f;
            p->unk5D4 = 0.0f;
            p->unk5D8 = 2400.0f;
            break;
        }
        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
        p->unk414 = 0xDC;
        break;
    case 5:
        p->unk414 = p->unk414 - 1;
        if (p->unk414 > 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        p->unk414 = 100;
        break;
    case 6:
        p->unk414 = p->unk414 - 1;
        p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 100.0f));
        if (p->unk414 <= 0) {
            func_0886AD0C(D_08A62C7C, p);
            p->unk1D4 = p->unk1D4 + 1;
            p->unk638 = p->unk638 & 0xFFFF7FFF;
        }
        break;
    }
}
