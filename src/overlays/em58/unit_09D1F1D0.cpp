/* unit_09D1F1D0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F1D0_em58.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 0x09D1F1D0: monster state machine on the u8 at +0x1D5. */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *o);
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
extern void func_09D1AF88_em58(Unk089BEF04 *o);
extern void func_09D1B0C0_em58(Unk089BEF04 *o);
extern void func_09D1B160_em58(Unk089BEF04 *o);
extern void func_09D1B748_em58(Unk089BEF04 *o);
void func_09D1F1D0_em58(Unk089BEF04 *o);
}

#pragma optimize_for_size off

void func_09D1F1D0_em58(Unk089BEF04 *o) {
    o->unk2BA = 5;
    func_09AC92B0(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228(o, 0x3F, 0, 0);
        o->unk414 = 0;
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        o->unk200.x = 9674.0f;
        o->unk200.z = 10182.0f;
        o->unk1F4 = 0xC000;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09D1AF88_em58(o);
            o->unk410 &= ~1;
        }
        break;
    case 2:
        func_09D1B0C0_em58(o);
        break;
    case 99:
        o->unk1D5++;
        func_09D1B160_em58(o);
        o->unk2E4 = 0x3415;
        func_09D1B748_em58(o);
        break;
    }
}
