/* unit_09C42650: 0x09C42650-0x09C42CA0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C42650_game_sub.
 */
#include "unk_types_boot.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C42650_game_sub: tests the collision records of attack a (shapes
 * from a + 0x34) against entry e (its two spheres at e + 0x4A0, or the
 * records of e), then reports the first hit. Structure and member names
 * are hypotheses read from the code.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

#include "unk_records.h"
#include "unk_types_game_sub.h"

extern "C" {

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C386A0_game_sub(Unk09C18FD0_502C *p, UnkRec28_B **prec);
extern void func_09C38658_game_sub(UnkObj_A *e, UnkRec28_B **prec);
extern s32 func_09C37AC0_game_sub(Vec *a, Vec *b, UnkRec28_B *rec, Unk09C37798_2 *hit);
extern s32 func_09C37950_game_sub(Vec *pos, UnkRec28_B *rec, Unk09C37798_2 *hit);
extern void func_09C37798_game_sub(UnkObj_A *e, UnkRec28_B *rec, Unk09C37798_2 *hit);
extern void func_09C344D8_game_sub(Vec *src, Unk09C344D8_1 *dst);
extern s32 func_09C36138_game_sub(Unk09C344D8_1 *cap, Vec *p, Vec *out, f32 r);
extern s32 func_09C34618_game_sub(Vec *a, Vec *b, Vec *out, f32 r1, f32 r2);
extern s32 func_09C34778_game_sub(Unk09C344D8_1 *a, Unk09C344D8_1 *b, Vec *out);
extern s32 func_09C358C8_game_sub(Vec *p, Unk09C344D8_1 *c, Vec *out, f32 r);
extern void func_09C42CA0_game_sub(Unk09C18FD0_502C *a, Unk09AC46B0 *e, Vec *p, Vec *q);
extern void func_09C42F00_game_sub(Unk09C18FD0_502C *a, UnkObj_A *b, Unk09AC46B0 *e, Vec *out);
extern void func_09C43458_game_sub(Unk09C18FD0_502C *a, Unk09A652A0 *b, Unk09AC46B0 *e, UnkRec28_B *r1, UnkRec28_B *r2, Vec *out);
extern void func_09C2C270_game_sub(Unk09D19760 *a0, Unk09C18FD0_502C *a, Unk09A652A0 *b, UnkObj_A *e, Vec *out);
extern s32 func_09C45090_game_sub(s32 k);

void func_09C42650_game_sub(Unk09C18FD0_502C *a, Unk09A652A0 *b, Unk09AC46B0 *e) {
    UnkRec28_B *rec1;
    UnkRec28_B *rec2;
    Vec out;
    Unk09C344D8_1 seg1;
    Unk09C344D8_1 seg2;
    Unk09C37798_2 hit1;
    Unk09C37798_2 hit2;
    Vec mid;
    s32 r;
    s32 i;
    u8 f8;
    u8 f9;

    if (e->unk35E != 0) {
        return;
    }
    if (a->unk34 == 0) {
        return;
    }
    rec1 = a->unk34;
    if (e->unk1E9 == 0) {
        if (e->unk298 == 3) {
            if (a->unk1F != 13) {
                return;
            }
        } else if (a->unk1F == 13) {
            return;
        }
    }
    while (rec1->unk0 != -1) {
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
            func_09C37798_game_sub(b, rec1, &hit1);
            break;
        }
        if (hit1.unk0 == 0) {
            func_09C344D8_game_sub(&hit1.unk10, &seg1);
        }
        if (e->unk1E9 == 0) {
            for (i = 0; i < 2; i++) {
                if (hit1.unk0 == 0) {
                    r = func_09C36138_game_sub(&seg1, &((Unk09A652A0 *)e)->unk4A0[i].unk0, &out, ((Unk09A652A0 *)e)->unk4A0[i].unk10);
                } else {
                    r = func_09C34618_game_sub(&hit1.unk10, &((Unk09A652A0 *)e)->unk4A0[i].unk0, &out, hit1.unk20.x, ((Unk09A652A0 *)e)->unk4A0[i].unk10);
                }
                if ((u8)r == 1) {
                    mid.x = e->unk200.x + 0.5f * (((Unk09A652A0 *)e)->unk4A0[0].unk0.x - ((Unk09A652A0 *)e)->unk4A0[1].unk0.x);
                    mid.y = e->unk200.y + 0.5f * (((Unk09A652A0 *)e)->unk4A0[0].unk0.y - ((Unk09A652A0 *)e)->unk4A0[1].unk0.y);
                    mid.z = e->unk200.z + 0.5f * (((Unk09A652A0 *)e)->unk4A0[0].unk0.z - ((Unk09A652A0 *)e)->unk4A0[1].unk0.z);
                    mid.w = 0.0f;
                    if (hit1.unk0 == 0) {
                        func_09C42CA0_game_sub(a, e, &mid, &seg1.unk40);
                    } else {
                        func_09C42CA0_game_sub(a, e, &mid, &hit1.unk10);
                    }
                    func_09C42F00_game_sub(a, b, e, &out);
                    func_09C2C270_game_sub(D_09D19760_game_sub, a, b, e, &out);
                    return;
                }
            }
        } else {
            rec2 = (UnkRec28_B *)D_09BB89B0_game_task[e->unk1E8].unk50;
            while (rec2->unk0 != -1) {
                switch (rec2->unk0) {
                case 0x7F:
                case 0x7E:
                    func_09C37950_game_sub(&e->unk200, rec2, &hit2);
                    break;
                case 0x7D:
                    func_09C38658_game_sub(e, &rec2);
                    continue;
                default:
                    func_09C37798_game_sub(e, rec2, &hit2);
                    break;
                }
                if (rec2->unkA & 2) {
                    if (e->unk635 == 0) {
                        goto next;
                    }
                    if (a->func_09B67628_game_task(0x10) == 0) {
                        goto next;
                    }
                }
                if (rec2->unkA & 8) {
                    if (e->unk634 == 0) {
                        goto next;
                    }
                }
                f9 = rec2->unk9;
                if (f9 & 4) {
                    goto next;
                }
                if (rec2->unkB & 1) {
                    goto next;
                }
                f8 = rec2->unk8;
                if (f8 & 4) {
                    if (e->unk6DB == 0) {
                        goto next;
                    }
                    if (a->unk1F != 8 && a->unk1F != 12) {
                        goto next;
                    }
                }
                if (f9 & 2) {
                    if (e->unk6DB == 0) {
                        goto next;
                    }
                    if (a->unk1F != 9) {
                        goto next;
                    }
                }
                if (a->unk1F == 8 || a->unk1F == 12) {
                    if (!(f8 & 1)) {
                        goto next;
                    }
                    if (e->unk6DB == 0) {
                        goto next;
                    }
                }
                if (a->unk1F == 9) {
                    if (!(f9 & 1)) {
                        goto next;
                    }
                    if (e->unk6DB == 0) {
                        goto next;
                    }
                }
                if ((u8)func_09C45090_game_sub(a->unk1F) == 1) {
                    if (!(rec2->unk8 & 2)) {
                        goto next;
                    }
                }
                if (a->unk1F == 0x1E) {
                    if (e->unk3CF == 2) {
                        goto next;
                    }
                }
                if (rec2->unk9 & 8) {
                    if (a->unk28 != 8) {
                        goto next;
                    }
                }
                if (hit2.unk0 == 0) {
                    func_09C344D8_game_sub(&hit2.unk10, &seg2);
                }
                if (hit1.unk0 == 0) {
                    if (hit2.unk0 == 0) {
                        r = (u8)func_09C34778_game_sub(&seg1, &seg2, &out);
                    } else {
                        r = (u8)func_09C36138_game_sub(&seg1, &hit2.unk10, &out, hit2.unk20.x);
                    }
                } else {
                    if (hit2.unk0 == 0) {
                        r = (u8)func_09C358C8_game_sub(&hit1.unk10, &seg2, &out, hit1.unk20.x);
                    } else {
                        r = (u8)func_09C34618_game_sub(&hit1.unk10, &hit2.unk10, &out, hit1.unk20.x, hit2.unk20.x);
                    }
                }
                if ((u8)r == 0) {
                    goto next;
                }
                if (hit1.unk0 == 0) {
                    if (hit2.unk0 == 0) {
                        func_09C42CA0_game_sub(a, e, &seg2.unk40, &seg1.unk40);
                    } else {
                        func_09C42CA0_game_sub(a, e, &hit2.unk10, &seg1.unk40);
                    }
                } else {
                    if (hit2.unk0 == 0) {
                        func_09C42CA0_game_sub(a, e, &seg2.unk40, &hit1.unk10);
                    } else {
                        func_09C42CA0_game_sub(a, e, &hit2.unk10, &hit1.unk10);
                    }
                }
                func_09C43458_game_sub(a, b, e, rec1, rec2, &out);
                func_09C2C270_game_sub(D_09D19760_game_sub, a, b, e, &out);
                return;
            next:
                rec2++;
            }
        }
        rec1++;
    }
}

}
