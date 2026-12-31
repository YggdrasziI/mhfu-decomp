/* unit_09C421E8: 0x09C421E8-0x09C425DC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C421E8_game_sub.
 */
#include "unk_types_game_sub.h"
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C421E8_game_sub: tests the collision shapes of entry a0 against
 * those of every entry of the list at D_09C18FD0_game_task + 0x502C sharing its id,
 * and marks the first one hit. Structure and member names are hypotheses
 * read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_09C45090_game_sub(s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09C37950_game_sub(Vec *pos, UnkRec28_B *d, Unk09C37798_2 *out);
extern s32 func_09C37AC0_game_sub(Vec *a, Vec *b, UnkRec28_B *d, Unk09C37798_2 *out);
extern void func_09C386A0_game_sub(Unk09C18FD0_502C *p, UnkRec28_B **prec);
extern void func_09C37798_game_sub(UnkObj_A *e, UnkRec28_B *rec, Unk09C37798_2 *hit);
extern void func_09C344D8_game_sub(Vec *src, void *dst);
extern s32 func_09C34778_game_sub(void *a, void *b, Vec *out);
extern s32 func_09C36138_game_sub(void *cap, Vec *p, Vec *out, f32 r);
extern s32 func_09C358C8_game_sub(Vec *p, void *c, Vec *out, f32 r);
extern s32 func_09C34618_game_sub(Vec *a, Vec *b, Vec *out, f32 r1, f32 r2);

static inline UnkObj_A *get_entry1(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void func_09C421E8_game_sub(Unk09C18FD0_502C *a) {
    UnkRec28_B *rec1;
    UnkRec28_B *rec2;
    Vec seg1[6];
    Vec seg2[6];
    Vec out;
    Unk09C37798_2 hit1;
    Unk09C37798_2 hit2;
    Unk09C18FD0_502C *b;
    UnkObj_A *e1;
    UnkObj_A *e2;
    u8 r;

    switch (a->unk1F) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 12:
        return;
    }
    if ((u8)func_09C45090_game_sub(a->unk1F) == 1) {
        return;
    }
    if (a->unkF == 0) {
        e1 = func_088DCEBC(D_09A4F0C4, a->unk15);
    } else {
        e1 = get_entry1(D_09C121B0_game_task, a->unk15);
    }
    b = D_09C18FD0_game_task->unk502C;
    if (b != 0) do {
        if (a->unk18 != b->unk18) {
            goto next;
        }
        if (b->unkF == a->unkF) {
            if (a->unkE != 0xFF && b->unkE != 0xFF) {
                goto next;
            }
        }
        if (b->unk38 == 0) {
            goto next;
        }
        if (b->unk3C != 0) {
            goto next;
        }
        if (b->func_09B67628_game_task(0x100) != 0 && a->unkF != 0) {
            if (a->func_09B67628_game_task(0x200) == 0) {
                goto next;
            }
        }
        if (b->unkF == 0) {
            e2 = func_088DCEBC(D_09A4F0C4, b->unk15);
        } else {
            e2 = get_entry(D_09C121B0_game_task, b->unk15);
        }
        rec1 = a->unk34;
        if (rec1->unk0 != -1) do {
            switch (rec1->unk0) {
            case 0x7F:
                func_09C37950_game_sub(&a->unk40, rec1, &hit1);
                break;
            case 0x7E:
                func_09C37AC0_game_sub(&a->unk40, &a->unk50, rec1, &hit1);
                break;
            case 0x7D:
                func_09C386A0_game_sub(a, &rec1);
                continue;
            default:
                func_09C37798_game_sub(e1, rec1, &hit1);
                break;
            }
            if (hit1.unk0 == 0) {
                func_09C344D8_game_sub(&hit1.unk10, seg1);
            }
            rec2 = b->unk38;
            if (rec2->unk0 != -1) do {
                switch (rec2->unk0) {
                case 0x7F:
                    func_09C37950_game_sub(&b->unk40, rec2, &hit2);
                    break;
                case 0x7E:
                    func_09C37AC0_game_sub(&b->unk40, &b->unk50, rec2, &hit2);
                    break;
                case 0x7D:
                    func_09C386A0_game_sub(b, &rec2);
                    continue;
                default:
                    func_09C37798_game_sub(e2, rec2, &hit2);
                    break;
                }
                if (hit2.unk0 == 0) {
                    func_09C344D8_game_sub(&hit2.unk10, seg2);
                }
                if (hit1.unk0 == 0) {
                    if (hit2.unk0 == 0) {
                        r = func_09C34778_game_sub(seg1, seg2, &out);
                    } else {
                        r = func_09C36138_game_sub(seg1, &hit2.unk10, &out, hit2.unk20.x);
                    }
                } else {
                    if (hit2.unk0 == 0) {
                        r = func_09C358C8_game_sub(&hit1.unk10, seg2, &out, hit1.unk20.x);
                    } else {
                        r = func_09C34618_game_sub(&hit1.unk10, &hit2.unk10, &out, hit1.unk20.x, hit2.unk20.x);
                    }
                }
                if (r == 1) {
                    b->unk3C = 1;
                    if (a->unkE == 0xFF) {
                        b->unk60 = 0;
                    } else {
                        b->unk60 = (char *)e2;
                    }
                    goto next;
                }
                rec2++;
            } while (rec2->unk0 != -1);
            rec1++;
        } while (rec1->unk0 != -1);
    next:
        b = b->unk4;
    } while (b != 0);
}

}
