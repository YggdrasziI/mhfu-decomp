/* unit_09D25700: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25700_em59.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D25700_em59: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed and dispatches on it: each case
 * triggers effect calls at given frames. Offsets are raw. */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B66058(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);
extern void func_09C8A430(UnkObj_A *, s32, s32, f32);
extern void func_09D25310_em59(Unk09AC46B0 *p, s32 k, u8 type, f32 scale);
extern void func_09D25390_em59(Unk09AC46B0 *p, s16 k, u8 type, f32 scale, Vec *offset);
extern void func_09D254D8_em59(Unk09AC46B0 *p, s32 k, u8 type, f32 scale, s32 flag);
extern void func_09D25550_em59(Unk09AC46B0 *p, u8 a, u8 b, f32 scale, s32 flag);
extern void func_09D255D8_em59(Unk09AC46B0 *p, s16 id);
void func_09D25700_em59(Unk089BF0D8 *p);
}

#define FRAME(t) func_08864348(&p->unk80, 0, t)

void func_09D25700_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *sub = &p->unk790;
    Vec pos;
    Vec ofs;

    if (p->unk324 != p->unk790.unk2) {
        sub->unk2 = p->unk324;
    }
    if (func_08865CB8((UnkObj_A *)p, 2, 0x19) || func_08865CB8((UnkObj_A *)p, 2, 0x1A) || func_08865CB8((UnkObj_A *)p, 2, 0x1B) ||
        func_08865CB8((UnkObj_A *)p, 2, 0x1C) || func_08865CB8((UnkObj_A *)p, 2, 0x1D)) {
        return;
    }
    func_09D255D8_em59(p, sub->unk2);
    switch (sub->unk2) {
    case 0x3EB:
        if (FRAME(52.0f)) {
            func_09D25310_em59(p, 8, 0x14, 4.0f);
        }
        if (FRAME(70.0f)) {
            func_09D25310_em59(p, 0xD, 0x14, 4.0f);
        }
        if (FRAME(66.0f)) {
            func_09D25310_em59(p, 0x1A, 0x14, 4.0f);
        }
        if (FRAME(48.0f)) {
            func_09D25310_em59(p, 0x1F, 0x14, 4.0f);
        }
        break;
    case 0x3EC:
        if (FRAME(24.0f)) {
            func_09D25310_em59(p, 1, 7, 8.0f);
        }
        break;
    case 0x3EF:
        if (FRAME(110.0f)) {
            func_09D25310_em59(p, 1, 7, 8.0f);
        }
        break;
    case 0x3F1:
        if (FRAME(50.0f)) {
            func_09C8A430((UnkObj_A *)p, 2, 0x29, 1.5f * p->unk220);
        }
        if (FRAME(86.0f)) {
            func_09D25310_em59(p, 1, 7, 8.0f);
        }
        break;
    case 0x3F2:
        if (FRAME(60.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x13, 0, p->unk220);
        }
        break;
    case 0x3F3:
        if (FRAME(64.0f)) {
            func_09D254D8_em59(p, 1, 7, 8.0f, 0);
        }
        break;
    case 0x3F8:
        if (FRAME(22.0f)) {
            func_09D25550_em59(p, 1, 0, 1.0f, 0);
        }
        if (FRAME(92.0f)) {
            func_09D254D8_em59(p, 1, 7, 8.0f, 0);
        }
        break;
    case 0x3F9:
        if (FRAME(32.0f)) {
            func_09D25550_em59(p, 0xB, 0, 1.0f, 1);
        }
        break;
    case 0x3FA:
        if (FRAME(36.0f)) {
            func_09D25550_em59(p, 1, 0, 1.0f, 1);
        }
        break;
    case 0x3FB:
        if (FRAME(40.0f)) {
            func_09D254D8_em59(p, 1, 7, 8.0f, 0);
        }
        break;
    case 0x411:
        if (FRAME(66.0f)) {
            func_09B66058(D_09C18FD0, p, 2);
        }
        if (FRAME(68.0f)) {
            func_09B66058(D_09C18FD0, p, 8);
        }
        if (FRAME(74.0f) || FRAME(102.0f)) {
            func_09C8A430((UnkObj_A *)p, 2, 0x2B, 1.5f * p->unk220);
        }
        break;
    case 0x412:
        if (FRAME(86.0f)) {
            func_09B66058(D_09C18FD0, p, 9);
        }
        break;
    case 0x415:
        if (FRAME(42.0f)) {
            func_09B66058(D_09C18FD0, p, 3);
        }
        if (FRAME(44.0f) || FRAME(48.0f) || FRAME(52.0f)) {
            func_09D25310_em59(p, 0x1F, 0x14, 8.0f);
        }
        if (FRAME(50.0f)) {
            func_09C8A430((UnkObj_A *)p, 2, 0x2F, 1.5f * p->unk220);
        }
        break;
    case 0x416:
        if (FRAME(72.0f)) {
            func_09B66058(D_09C18FD0, p, 4);
        }
        if (FRAME(84.0f)) {
            func_09D25310_em59(p, 0x10, 0xC, 8.0f);
            func_08865F24((UnkObj_A *)p, &pos, 0x10);
            pos.y = p->unk2CC;
            if (func_08865BAC((UnkObj_A *)p) != 0) {
                func_09C7F420(&pos, *(u16 *)&p->unk1F4, 0xA, 0, 1.0f);
            }
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)&p->unk200, 3);
        }
        break;
    case 0x418:
        if (FRAME(66.0f) || FRAME(162.0f) || FRAME(258.0f) || FRAME(356.0f)) {
            func_09D25310_em59(p, 0x10, 7, 8.5f);
            func_08865F24((UnkObj_A *)p, &pos, 0x10);
            pos.y = p->unk2CC;
            if (func_08865BAC((UnkObj_A *)p) != 0) {
                func_09C7F420(&pos, *(u16 *)&p->unk1F4, 0xA, 0, 1.0f);
            }
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)&p->unk200, 3);
        }
        if (FRAME(64.0f) || FRAME(160.0f) || FRAME(256.0f) || FRAME(354.0f)) {
            func_09B66058(D_09C18FD0, p, 7);
        }
        break;
    case 0x419:
        if (FRAME(28.0f)) {
            func_09B66058(D_09C18FD0, p, 1);
        }
        if (FRAME(38.0f)) {
            ofs.x = 0.0f;
            ofs.y = 0.0f;
            ofs.z = 200.0f;
            func_09D25390_em59(p, 0x29, 0x14, 8.0f, &ofs);
        }
        break;
    case 0x41A:
        if (FRAME(22.0f)) {
            func_09B66058(D_09C18FD0, p, 5);
        }
        if (FRAME(28.0f)) {
            func_09B66058(D_09C18FD0, p, 1);
        }
        if (FRAME(28.0f)) {
            func_09D25310_em59(p, 0x1F, 0x14, 4.0f);
        }
        if (FRAME(38.0f)) {
            ofs.x = 0.0f;
            ofs.y = 0.0f;
            ofs.z = 200.0f;
            func_09D25390_em59(p, 0x29, 0x14, 8.0f, &ofs);
        }
        break;
    case 0x41B:
        if (FRAME(26.0f)) {
            func_09B66058(D_09C18FD0, p, 1);
        }
        if (FRAME(30.0f)) {
            ofs.x = 0.0f;
            ofs.y = 0.0f;
            ofs.z = 350.0f;
            func_09D25390_em59(p, 0x29, 0x14, 4.0f, &ofs);
        }
        break;
    case 0x426:
        if (FRAME(64.0f)) {
            func_09D25310_em59(p, 1, 7, 4.0f);
        }
        break;
    case 0x429:
        if (FRAME(12.0f)) {
            func_09C8A430((UnkObj_A *)p, 0xB, 0, p->unk220);
        }
        break;
    case 0x42A:
        if (FRAME(62.0f)) {
            func_09D25310_em59(p, 1, 7, 8.0f);
        }
        break;
    case 0x42C:
        if (FRAME(468.0f)) {
            func_09C8A430((UnkObj_A *)p, 0, 0, p->unk220);
        }
        break;
    case 0x42F:
        if (FRAME(182.0f)) {
            func_09C8A430((UnkObj_A *)p, 0, 0, p->unk220);
        }
        break;
    case 0x431:
        if (FRAME(166.0f)) {
            func_09C8A430((UnkObj_A *)p, 0, 0, p->unk220);
        }
        break;
    case 0x432:
        if (FRAME(54.0f)) {
            func_09C8A430((UnkObj_A *)p, 0, 0, p->unk220);
        }
        break;
    }
}
