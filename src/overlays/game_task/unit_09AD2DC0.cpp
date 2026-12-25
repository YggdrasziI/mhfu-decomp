/* unit_09AD2DC0: 0x09AD2DC0-0x09AD3108, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2DC0_game_task.
 * Member names are hypotheses read from the code. Speed setting: the loop
 * steps self + i * 4 and self + i * 2 in saved registers.
 */
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

#include "unk_game.h"
#include "unk_records.h"

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s32 *D_09BCE2C0_game_task[];
extern u16 D_09CE4808[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08865C88(UnkObj_A *, s32);
extern s32 *func_09AD2B18_game_task(UnkObj_A *self, u8 k, u8 i);
extern void func_09AD29F8_game_task(Unk09AC46B0 *self, s32 a, s32 b, u8 i);
void func_09AD2DC0_game_task(Unk09AC46B0 *self);
}

void func_09AD2DC0_game_task(Unk09AC46B0 *self) {
    s32 *tbl;
    Unk088CE05C *e;
    s32 *r;
    s32 i;
    s32 bit;
    u8 k;
    s32 idx;
    u16 m;
    s32 d;
    s32 *p;

    k = self->unk511;
    tbl = D_09BCE2C0_game_task[D_09BB89B0_game_task[self->unk1E8].unk153];
    if (k != 0xFF) {
        e = func_088DCEBC(D_09A4F0C4, k & 0xF);
        if (self->unk4B9 == 1 && e != 0) {
            if (self->unk29A == e->unk29A &&
                (s32)((e->unk4 & 1) != 0) != 0) {
                d = tbl[0];
                p = (s32 *)((char *)(self->unk511 * 4) + (s32)self + 0x554);
                if (d < *p) {
                    *p -= d;
                } else {
                    *p = 0;
                }
            } else {
                d = tbl[2];
                p = (s32 *)((char *)(self->unk511 * 4) + (s32)self + 0x554);
                if (d < *p) {
                    *p -= d;
                } else {
                    *p = 0;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if ((s32)((e->unk4 & 1) != 0) == 0) {
            continue;
        }
        bit = 1 << i;
        if ((self->unk6D8 & bit) == 0 ||
            (self->unk554[i] >= 30000 && self->unk542 != i)) {
            if (self->unk29A == e->unk29A) {
                if (tbl[1] < self->unk554[i]) {
                    self->unk554[i] -= tbl[1];
                } else {
                    self->unk554[i] = 0;
                }
            } else {
                if (tbl[3] < self->unk554[i]) {
                    self->unk554[i] -= tbl[3];
                } else {
                    self->unk554[i] = 0;
                }
            }
        }
        if (((Unk09A652A0 *)e)->unk1138 != 0) {
            idx = D_089CC438->unk6AF10;
            m = D_09CE4808[(u8)idx];
            m = (m != 0xFFFF) ? m : idx;
            if (m != 0xC || (self->unk1E8 != 0x36 && self->unk1E8 != 0x3C &&
                             self->unk1E8 != 0x40 && self->unk1E8 != 0x41)) {
                r = func_09AD2B18_game_task(self, 2, i);
                func_09AD29F8_game_task(self, r[0], r[1], i);
            }
        }
        if (func_08865C88(e, 0x10000) != 0 && self->unk29A == e->unk29A) {
            r = func_09AD2B18_game_task(self, 8, i);
            func_09AD29F8_game_task(self, r[0], r[1], i);
            if (r[0] != 0) {
                self->unk503 |= (u8)bit;
                self->unk514[i] =
                    D_09BB89B0_game_task[self->unk1E8].unk146;
            }
        }
    }
}
