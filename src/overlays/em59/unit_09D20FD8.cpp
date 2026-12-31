/* unit_09D20FD8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20FD8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 D_09BCC5A8_game_task[];

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1DFE8_em59(Unk089BF0D8 *, u8);
void func_09D20FD8_em59(Unk089BF0D8 *p);
}

void func_09D20FD8_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0x12, 0, 0);
        s->unk10 = 0;
        func_08865E40(p);
        p->unk240.y = 10.0f;
        break;
    case 1:
        func_09AC8CF8(p, (char *)&p->unk1F0);
        if (p->unk200.y > p->unk2CC + 500.0f) {
            if (p->unk240.y < 100.0f) {
                p->unk240.y += 0.75f;
            }
        }
        if (p->unk200.y >= D_09BCC5A8_game_task[p->unk29A]) {
            p->unk1D5 += 1;
            func_08865E40(p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09D1DFE8_em59(p, 0);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
