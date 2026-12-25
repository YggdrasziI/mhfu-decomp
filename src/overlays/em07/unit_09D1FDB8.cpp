#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08869564(Unk08A62C7C *);
extern void func_09D21440_em07(Unk09AC46B0 *);
extern void func_09D1EC00_em07(Unk09AC46B0 *);
void func_09D1FDB8_em07(Unk089BE7F0 *p);
}

void func_09D1FDB8_em07(Unk089BE7F0 *p) {
    Unk089BE7F0_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        ((char *)p)[0x280] = 1;
        func_09AC5228((UnkObj_A *)p, 0xA, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 210.0f)) {
            func_09D21440_em07(p);
            if (p->unk6DB != 0 && q->unk1 < 10) {
                (q->unk1)++;
                if (q->unk1 >= 10) {
                    func_08869564(D_08A62C7C);
                }
                D_089CC438->unk38F = q->unk1;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC00_em07((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
