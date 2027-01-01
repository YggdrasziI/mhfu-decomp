/* unit_09A867F8: 0x09A867F8-0x09A869C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A867F8_game_task.
 */

#include "unk_objects.h"

extern "C" {

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 D_09C0BCF8_game_task[];
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, float);
extern void func_09BB11B0_game_task(Unk09A652A0 *, u8, u8);

void func_09A867F8_game_task(Unk089BB330 *p) {
    Unk09A652A0 *t;
    u32 *f;
    u8 c;

    if ((s32)((p->unk111C & 0x400) != 0) == 0) {
        f = &p->unk1214->unk111C;
        if ((s32)((*f & 0x4000) != 0) != 1) {
            return;
        }
        *f &= ~0x4000;
        p->unk5F1 = p->unk1214->unk5F1;
        if ((u8)func_088D6A1C(p->unk1214, 0xBA) == 1) {
            p->unk5F1 |= 0x80;
        }
        t = p->unk1214;
        if (t->unk29A == p->unk29A && t->unk298 != 3 && t->unk298 != 4 && t->unk2A4 == 0) {
            c = D_09C0BCF8_game_task[p->unk5F1 & 0x3F];
            if (c != 0x29 && c != 0x18 && c != 0x17 && c != 0x15 && c != 0x14 &&
                c != 0xD && c != 0xC && c != 0xB && c != 0) {
                if (c == 3 || c == 4) {
                    if (p->unk424 & 0x800) {
                        func_09C60CA0(p, 0, 3, 10, 0, 4.0f);
                    }
                }
                func_09BB11B0_game_task(p, p->unk5F1, 1);
            }
        }
    } else {
        f = &p->unk1214->unk111C;
        if ((s32)((*f & 0x4000) != 0) == 1) {
            *f &= ~0x4000;
        }
    }
}

}
