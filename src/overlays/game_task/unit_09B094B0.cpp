/* unit_09B094B0: 0x09B094B0-0x09B096D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B094B0_game_task.
 * Obj and Work are placeholder layouts; field names are their offsets.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B094B0_game_task(Unk089BC65C *p, Unk089BC65C_790 *w);
}

static inline u8 test_bit0(Unk09AC46B0 *p)
{
    return (p->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09B094B0_game_task(Unk089BC65C *p, Unk089BC65C_790 *w)
{
    s32 hit = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 75.0f;
        p->unk254 = -10.0f;
        p->unk248 = 50.0f;
        p->unk258 = -1.5f;
        w->unk0 = 0;
        w->unk4 = 0;
        w->unk8 = 0.0f;
        w->unk10 = 0;
        w->unk14 = 0;
        w->unk18 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 40.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, p, 9);
        }
        if (func_08864408(&p->unk80, 0, 22.0f)) {
            p->unk280 = 2;
            w->unk30 = 0;
            w->unk34 = p->unk1F4;
            w->unk38 = 0;
            hit = 1;
            if (p->unk278 & 0xF000000F) {
                w->unk8 = p->unk248;
                p->unk248 = 0.0f;
            }
            func_09AC8DE0_game_task((UnkObj_A *)p, &w->unk30);
            if (w->unk8 != 0.0f) {
                p->unk248 = w->unk8;
                w->unk8 = 0.0f;
            }
            if (p->unk248 < 10.0f) {
                p->unk248 = 10.0f;
                p->unk258 = 0.0f;
            }
        }
        if (p->unk637 && p->unk280 == 2) {
            func_09AD9B50_game_task((UnkObj_A *)p, 0x100, 0);
        }
        if (hit && p->unk204 <= p->unk2CC) {
            p->unk1D5++;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        }
        break;
    case 2:
        if (!test_bit0(p)) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
