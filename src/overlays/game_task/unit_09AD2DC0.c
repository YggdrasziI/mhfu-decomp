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

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s32 *D_09BCE2C0_game_task[];
extern u16 D_09CE4808[];

extern char *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08865C88(UnkObj_A *, s32);
extern s32 *func_09AD2B18_game_task(UnkObj_A *self, u8 k, u8 i);
extern void func_09AD29F8_game_task(UnkObj_A *self, s32 a, s32 b, u8 i);

void func_09AD2DC0_game_task(char *self) {
    s32 *tbl;
    char *e;
    s32 *r;
    s32 i;
    s32 bit;
    u8 k;
    s32 idx;
    u16 m;
    s32 d;
    s32 *p;

    k = *(u8 *)(self + 0x511);
    tbl = D_09BCE2C0_game_task[D_09BB89B0_game_task[*(u8 *)(self + 0x1E8)].unk153];
    if (k != 0xFF) {
        e = func_088DCEBC(D_09A4F0C4, k & 0xF);
        if (*(u8 *)(self + 0x4B9) == 1 && e != 0) {
            if (*(u16 *)(self + 0x29A) == *(u16 *)(e + 0x29A) &&
                (s32)((*(s32 *)(e + 4) & 1) != 0) != 0) {
                d = tbl[0];
                p = (s32 *)((char *)(*(u8 *)(self + 0x511) * 4) + (s32)self + 0x554);
                if (d < *p) {
                    *p -= d;
                } else {
                    *p = 0;
                }
            } else {
                d = tbl[2];
                p = (s32 *)((char *)(*(u8 *)(self + 0x511) * 4) + (s32)self + 0x554);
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
        if ((s32)((*(s32 *)(e + 4) & 1) != 0) == 0) {
            continue;
        }
        bit = 1 << i;
        if ((*(u8 *)(self + 0x6D8) & bit) == 0 ||
            (*(s32 *)(self + 0x554 + i * 4) >= 30000 && *(u8 *)(self + 0x542) != i)) {
            if (*(u16 *)(self + 0x29A) == *(u16 *)(e + 0x29A)) {
                if (tbl[1] < *(s32 *)(self + 0x554 + i * 4)) {
                    *(s32 *)(self + 0x554 + i * 4) -= tbl[1];
                } else {
                    *(s32 *)(self + 0x554 + i * 4) = 0;
                }
            } else {
                if (tbl[3] < *(s32 *)(self + 0x554 + i * 4)) {
                    *(s32 *)(self + 0x554 + i * 4) -= tbl[3];
                } else {
                    *(s32 *)(self + 0x554 + i * 4) = 0;
                }
            }
        }
        if (*(u16 *)(e + 0x1138) != 0) {
            idx = D_089CC438->unk6AF10;
            m = D_09CE4808[(u8)idx];
            m = (m != 0xFFFF) ? m : idx;
            if (m != 0xC || (*(u8 *)(self + 0x1E8) != 0x36 && *(u8 *)(self + 0x1E8) != 0x3C &&
                             *(u8 *)(self + 0x1E8) != 0x40 && *(u8 *)(self + 0x1E8) != 0x41)) {
                r = func_09AD2B18_game_task((UnkObj_A *)self, 2, i);
                func_09AD29F8_game_task((UnkObj_A *)self, r[0], r[1], i);
            }
        }
        if (func_08865C88((UnkObj_A *)e, 0x10000) != 0 && *(u16 *)(self + 0x29A) == *(u16 *)(e + 0x29A)) {
            r = func_09AD2B18_game_task((UnkObj_A *)self, 8, i);
            func_09AD29F8_game_task((UnkObj_A *)self, r[0], r[1], i);
            if (r[0] != 0) {
                *(u8 *)(self + 0x503) |= (u8)bit;
                *(s16 *)(self + 0x514 + i * 2) =
                    D_09BB89B0_game_task[*(u8 *)(self + 0x1E8)].unk146;
            }
        }
    }
}
