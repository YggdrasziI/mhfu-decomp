/* unit_09D20430: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20430_em01.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09AD9508(Unk09AC46B0 *);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);
void func_09D20430_em01(Unk089BBE7C *p);
}

/* State machine on the u8 at +0x1D5; repeats while the s8 at +0x7AA is positive. */
void func_09D20430_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *q;
    u8 st;

    st = p->unk1D5;
    q = &p->unk790;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(154.0f, &p->unk80, 0) && !func_08864408(276.0f, &p->unk80, 0)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
            }
        } else if (func_08864348(78.0f, &p->unk80, 0)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            if (--q->unk1A <= 0) {
                func_09D1A350_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            } else {
                func_09AD9508(p);
                func_09AC8630((UnkObj_A *)p, 3, 4);
            }
        }
        break;
    }
}
