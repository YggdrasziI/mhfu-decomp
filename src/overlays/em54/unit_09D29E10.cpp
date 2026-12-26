#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D29E10: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29E10_em54.
 */
/* Scripted sequence, close to func_09D25938_em15
 * (src/overlays/em15/unit_09D25938.c): state machine on the byte at +0x1D5
 * (states 0 to 6, jump table jtbl_09D432F8_em54), timer at +0x414. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09CB03F0(Unk09AC46B0 *, u8);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D211F8_em54(Unk089BECA0 *, s32, s32);
void func_09D29E10_em54(Unk089BECA0 *o);
}

void func_09D29E10_em54(Unk089BECA0 *o) {
    u8 st;

    o->unk4B4 = 5;
    o->unk35E = 5;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AD8638(o);
        o->unk410 &= ~2;
        o->unk280 = 0;
        func_09AC5228(o, 0x26, 0, 0);
        o->unk414 = 0xB4;
        func_08865E40(o);
        o->unk200.x = 11600.0f;
        o->unk200.y = -20.0f;
        o->unk200.z = 13000.0f;
        o->unk1F4 = 0x6800;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 2;
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x27, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228(o, 0x3B, 0, 0);
            o->unk414 = 2;
            o->unk200.x = 10018.0f;
            o->unk200.y = 0.0f;
            o->unk200.z = 11470.0f;
            o->unk1F4 = 0xB000;
        }
        break;
    case 4:
        if (func_08864348(56.0f, &o->unk80, 0)) {
            func_09CB03F0(o, 0);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                func_09AC5228(o, 0x3C, 0, 0x64);
            }
        }
        break;
    case 5:
        if (func_08864408(230.0f, &o->unk80, 0)) {
            o->unk1D5++;
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x152) == 1) {
            o->unk1D5++;
            o->unk4B4 = 0;
            o->unk35E = 0;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}
