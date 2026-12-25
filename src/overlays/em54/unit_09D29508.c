/* unit_09D29508: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29508_em54.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 8,
 * jump table jtbl_09D432A8_em54), timer at +0x414. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x49];
    u8 b49; /* 0x49 */
} Sub;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D211F8_em54(UnkObj_A *, s32, s32);
extern void func_09AC8EE0(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09D2E338_em54(Unk09AC46B0 *);

void func_09D29508_em54(Unk09AC46B0 *o) {
    Sub *s = (Sub *)o->unk790;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AD8638((UnkObj_A *)o);
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
        o->unk414 = 0xC8;
        s->b49 = 0;
        func_08865E40((UnkObj_A *)o);
        o->unk244 = -10.0f;
        o->unk200 = 9329.0f;
        o->unk204 = 3000.0f;
        o->unk208 = 9973.0f;
        o->unk1F4 = 0xFC00;
        o->unk5D0 = 9329.0f;
        o->unk5D4 = 100.0f;
        o->unk5D8 = 9973.0f;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        if (o->unk204 <= o->unk5D4) {
            o->unk1D5++;
            o->unk414 = 0xAA;
            o->unk200 = 9329.0f;
            o->unk204 = 100.0f;
            o->unk208 = 9973.0f;
            o->unk1F4 = 0xFC00;
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC8EE0((UnkObj_A *)o, 0x11, 0, 0);
            o->unk200 = 9329.0f;
            o->unk204 = 0.0f;
            o->unk208 = 9973.0f;
            o->unk1F4 = 0xFC00;
        }
        break;
    case 4:
        if (func_08864408(146.0f, (char *)o->unk80, 0)) {
            o->unk1D5++;
            func_09AC8EE0((UnkObj_A *)o, 0x3C, 0, 0);
            o->unk280 = 0;
        }
        break;
    case 5:
        if (func_08864348(36.0f, (char *)o->unk80, 0)) {
            func_09D2E338_em54(o);
        }
        if (func_08864408(200.0f, (char *)o->unk80, 0)) {
            o->unk1D5++;
            func_09AC8EE0((UnkObj_A *)o, 0x2F, 0, 0);
        }
        break;
    case 6:
        if (func_08864348(104.0f, (char *)o->unk80, 0)) {
            func_09B658B8(D_09C18FD0, (UnkObj_A *)o, 0xF, 0, 0, 0);
        }
        if ((s32)((o->unkBC & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0x30, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->unkBC & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0x1F, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x150) == 1) {
            o->unk1D5++;
            o->unk4B4 = 0;
            o->unk35E = 0;
            func_09D211F8_em54((UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
