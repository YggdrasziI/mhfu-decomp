/* unit_09C44F08: 0x09C44F08-0x09C45040, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C44F08_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

void func_09C44F08_game_sub(Unk09A652A0 *p, Unk09C18FD0_502C *e) {
    u8 b;

    if (e->unk28 & 2) {
        b = e->unk2D;
        if ((b & 0x80) && p->unk1E9 == 0) {
            p->unk1118 += (s16)(b & 0x7F);
        } else {
            p->unk390 += e->unk2A;
        }
    }
    if (e->unk28 & 4) {
        p->unk392 += e->unk2A;
    }
    if (e->unk28 & 1) {
        p->unk38C += e->unk2A;
    }
    if (e->unk28 & 8) {
        p->unk38E += e->unk2A;
    }
    if (p->unk1E9 == 0) {
        if (e->unk28 & 0x200) {
            p->unk1100 += e->unk2A;
        }
        if (e->unk28 & 0x400) {
            p->unk10FC = 0x708;
        }
        if (e->unk28 & 0x800) {
            p->unk1110 = 0x708;
        }
        if (e->unk28 & 0x1000) {
            p->unk110C += e->unk2A;
        }
    }
}
