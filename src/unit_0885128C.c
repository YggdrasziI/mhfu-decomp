/* unit_0885128C: 0x0885128C-0x0885148C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 memcmp(void *, void *, s32);

void func_0885128C(Unk089CC438 *arg0, s32 arg1)
{
    Unk089CC438_4A58 *base = &arg0->unk4A0.unk45B8[arg1];
    Unk089CC438_682E8 *q;
    s32 i;
    Unk089CC438_696FC *p;
    s32 j;
    s32 lv;

    if (*(u16 *)base == 0) {
        return;
    }
    for (q = base->unkB90, i = 0; i < 13; i++, q++) {
        if (q->unk0 == 0) {
            continue;
        }
        if (memcmp(arg0->unk4A0.unk672B8.unk248, q->unk2A, 8) != 0) {
            continue;
        }
        for (p = arg0->unk4A0.unk6974C, j = 0; j < 13; j++, p++) {
            if (p->unk0 != 0 && memcmp(&p->unk60, q->unk2A, 0x10) == 0) {
                lv = q->unkB;
                if (lv >= 50 && !(p->unk20 & 0x40)) {
                    p->unk20 |= 0x80;
                    p->unk20 &= 0xFFD5;
                    break;
                }
                if (lv >= 30 && !(p->unk20 & 0x10)) {
                    if (!(p->unk20 & 0x80)) {
                        p->unk20 |= 0x20;
                        p->unk20 &= 0xFFF5;
                    }
                    break;
                }
                if (lv >= 15 && !(p->unk20 & 0x4)) {
                    if (!(p->unk20 & 0x80) && !(p->unk20 & 0x20)) {
                        p->unk20 |= 0x8;
                        p->unk20 &= 0xFFFD;
                    }
                    break;
                }
                if (lv >= 5) {
                    if (!(p->unk20 & 1) && !(p->unk20 & 0x80) && !(p->unk20 & 0x20) && !(p->unk20 & 0x8)) {
                        p->unk20 |= 0x2;
                    }
                }
                break;
            }
        }
    }
}
