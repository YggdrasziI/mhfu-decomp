/* unit_09C37B68: 0x09C37B68-0x09C37F2C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37B68_game_sub.
 */
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C37B68_game_sub (game_sub.ovl, ULES01213): clears flag 0x80 of
 * the entries of D_09C121B0, then pairs entries with the same id at 0x29A.
 * Offsets are raw; meanings are hypotheses.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09C121B0 *D_09C121B0;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C37F30_game_sub(UnkObj_A *a, UnkObj_A *b);
extern void func_09C38438_game_sub(UnkObj_A *a, UnkObj_A *b);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09C37B68_game_sub(void) {
    s32 i;
    s32 j;
    UnkObj_A *e;
    UnkObj_A *f;
    UnkObj_A *p;
    UnkObj_A *r;

    for (i = 0; i < 20; i++) {
        e = (UnkObj_A *)get_entry(D_09C121B0, i);
        if (e != 0) {
            e->unk410 &= ~0x80;
        }
    }
    r = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    p = (UnkObj_A *)(char *)r;
    if (r != 0) {
        r->unk410 &= ~0x80;
        if ((s32)((r->unk4 & 2) != 0) == 1 && *(u16 *)&r->unk2BA == 0) {
            for (i = 0; i < 20; i++) {
                e = (UnkObj_A *)get_entry(D_09C121B0, i);
                if (e != 0 && (s32)((e->unk4 & 2) != 0) != 0 && *(u16 *)&e->unk2BA == 0 &&
                    (s32)(p->unk29A == e->unk29A) != 0) {
                    func_09C37F30_game_sub((UnkObj_A *)p, (UnkObj_A *)e);
                }
            }
        }
    }
    p = func_088DCEBC(D_09A4F0C4, 1);
    if (p != 0 && p->unk1E8 == 12) {
        p->unk410 &= ~0x80;
        if ((s32)((p->unk4 & 2) != 0) == 1 && *(u16 *)&p->unk2BA == 0) {
            for (i = 0; i < 20; i++) {
                e = (UnkObj_A *)get_entry(D_09C121B0, i);
                if (e != 0 && (s32)((e->unk4 & 2) != 0) != 0 && *(u16 *)&e->unk2BA == 0 &&
                    (s32)(p->unk29A == e->unk29A) != 0) {
                    func_09C37F30_game_sub((UnkObj_A *)p, (UnkObj_A *)e);
                }
            }
        }
    }
    for (i = 0; i < 19; i++) {
        e = (UnkObj_A *)get_entry(D_09C121B0, i);
        if (e != 0 && (s32)((e->unk4 & 2) != 0) != 0 && (s32)(e->unk6DB != 0) != 0 &&
            *(u16 *)&e->unk2BA == 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
            for (j = i + 1; j < 20; j++) {
                f = (UnkObj_A *)get_entry(D_09C121B0, j);
                if (f != 0 && (s32)((f->unk4 & 2) != 0) != 0 && (s32)(f->unk6DB != 0) != 0 &&
                    *(u16 *)&f->unk2BA == 0 && (s32)(e->unk29A == f->unk29A) != 0) {
                    if (e->unk1E8 == 0x1D && f->unk1E8 == 0x1D) {
                        continue;
                    }
                    if (e->unk1E8 == 0x1D || f->unk1E8 == 0x1D ||
                        (e->unk2BC == 0 && f->unk2BC == 0)) {
                        func_09C38438_game_sub((UnkObj_A *)e, (UnkObj_A *)f);
                    }
                }
            }
        }
    }
}
