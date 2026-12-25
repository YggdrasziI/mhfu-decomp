/* unit_09C42650: 0x09C42650-0x09C42CA0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C42650_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09C42650_game_sub: tests the collision records of attack a (shapes
 * from a + 0x34) against entry e (its two spheres at e + 0x4A0, or the
 * records of e), then reports the first hit. Structure and member names
 * are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

#include "unk_records.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Rec {
    s16 id;
    s16 pad2[3];
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 padC[0x1C];
} Rec;

typedef struct Hit {
    s32 type;
    s32 pad4[3];
    Vec a;
    Vec b;
    f32 r;
} Hit;

typedef struct Capsule {
    Vec p0;
    Vec p1;
    f32 radius;
    f32 pad24[3];
    Vec axis;
    Vec center;
    f32 bound;
} Capsule;

extern UnkRec1D0_A D_09BB89B0[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C386A0_game_sub(char *p, Rec **prec);
extern void func_09C38658_game_sub(UnkObj_A *e, Rec **prec);
extern s32 func_09C37AC0_game_sub(char *a, char *b, Rec *rec, Hit *hit);
extern s32 func_09C37950_game_sub(char *pos, Rec *rec, Hit *hit);
extern void func_09C37798_game_sub(UnkObj_A *e, Rec *rec, Hit *hit);
extern void func_09C344D8_game_sub(Vec *src, Capsule *dst);
extern s32 func_09C36138_game_sub(Capsule *cap, Vec *p, Vec *out, f32 r);
extern s32 func_09C34618_game_sub(Vec *a, Vec *b, Vec *out, f32 r1, f32 r2);
extern s32 func_09C34778_game_sub(Capsule *a, Capsule *b, Vec *out);
extern s32 func_09C358C8_game_sub(Vec *p, Capsule *c, Vec *out, f32 r);
extern void func_09C42CA0_game_sub(char *a, char *e, Vec *p, Vec *q);
extern void func_09C42F00_game_sub(char *a, UnkObj_A *b, char *e, Vec *out);
extern void func_09C43458_game_sub(char *a, Unk09A652A0 *b, char *e, Rec *r1, Rec *r2, Vec *out);
extern void func_09C2C270_game_sub(Unk09D19760 *a0, char *a, char *b, UnkObj_A *e, Vec *out);
extern s32 func_09B67628(Unk09C18FD0_502C *a, s32 b);
extern s32 func_09C45090_game_sub(s32 k);

void func_09C42650_game_sub(char *a, char *b, char *e) {
    Rec *rec1;
    Rec *rec2;
    Vec out;
    Capsule seg1;
    Capsule seg2;
    Hit hit1;
    Hit hit2;
    Vec mid;
    s32 r;
    s32 i;
    char *s;
    u8 f8;
    u8 f9;

    if (*(u16 *)(e + 0x35E) != 0) {
        return;
    }
    if (*(Rec **)(a + 0x34) == 0) {
        return;
    }
    rec1 = *(Rec **)(a + 0x34);
    if (*(u8 *)(e + 0x1E9) == 0) {
        if (*(u8 *)(e + 0x298) == 3) {
            if (*(u8 *)(a + 0x1F) != 13) {
                return;
            }
        } else if (*(u8 *)(a + 0x1F) == 13) {
            return;
        }
    }
    while (rec1->id != -1) {
        switch (rec1->id) {
        case 0x7F:
            func_09C37950_game_sub(a + 0x40, rec1, &hit1);
            break;
        case 0x7E:
            func_09C37AC0_game_sub(a + 0x40, a + 0x50, rec1, &hit1);
            break;
        case 0x7D:
            func_09C386A0_game_sub(a, &rec1);
            continue;
        default:
            func_09C37798_game_sub((UnkObj_A *)b, rec1, &hit1);
            break;
        }
        if (hit1.type == 0) {
            func_09C344D8_game_sub(&hit1.a, &seg1);
        }
        if (*(u8 *)(e + 0x1E9) == 0) {
            for (i = 0, s = e; i < 2; i++, s += 0x20) {
                if (hit1.type == 0) {
                    r = func_09C36138_game_sub(&seg1, (Vec *)(s + 0x4A0), &out, *(f32 *)(s + 0x4B0));
                } else {
                    r = func_09C34618_game_sub(&hit1.a, (Vec *)(s + 0x4A0), &out, hit1.b.x, *(f32 *)(s + 0x4B0));
                }
                if ((u8)r == 1) {
                    mid.x = *(f32 *)(e + 0x200) + 0.5f * (*(f32 *)(e + 0x4A0) - *(f32 *)(e + 0x4C0));
                    mid.y = *(f32 *)(e + 0x204) + 0.5f * (*(f32 *)(e + 0x4A4) - *(f32 *)(e + 0x4C4));
                    mid.z = *(f32 *)(e + 0x208) + 0.5f * (*(f32 *)(e + 0x4A8) - *(f32 *)(e + 0x4C8));
                    *(s32 *)&mid.w = 0;
                    if (hit1.type == 0) {
                        func_09C42CA0_game_sub(a, e, &mid, &seg1.center);
                    } else {
                        func_09C42CA0_game_sub(a, e, &mid, &hit1.a);
                    }
                    func_09C42F00_game_sub(a, (UnkObj_A *)b, e, &out);
                    func_09C2C270_game_sub(D_09D19760_game_sub, a, b, (UnkObj_A *)e, &out);
                    return;
                }
            }
        } else {
            rec2 = (Rec *)D_09BB89B0[*(u8 *)(e + 0x1E8)].unk50;
            while (rec2->id != -1) {
                switch (rec2->id) {
                case 0x7F:
                case 0x7E:
                    func_09C37950_game_sub(e + 0x200, rec2, &hit2);
                    break;
                case 0x7D:
                    func_09C38658_game_sub((UnkObj_A *)e, &rec2);
                    continue;
                default:
                    func_09C37798_game_sub((UnkObj_A *)e, rec2, &hit2);
                    break;
                }
                if (rec2->fA & 2) {
                    if (*(s8 *)(e + 0x635) == 0) {
                        goto next;
                    }
                    if (func_09B67628((Unk09C18FD0_502C *)a, 0x10) == 0) {
                        goto next;
                    }
                }
                if (rec2->fA & 8) {
                    if (*(s8 *)(e + 0x634) == 0) {
                        goto next;
                    }
                }
                f9 = rec2->f9;
                if (f9 & 4) {
                    goto next;
                }
                if (rec2->fB & 1) {
                    goto next;
                }
                f8 = rec2->f8;
                if (f8 & 4) {
                    if (*(u8 *)(e + 0x6DB) == 0) {
                        goto next;
                    }
                    if (*(u8 *)(a + 0x1F) != 8 && *(u8 *)(a + 0x1F) != 12) {
                        goto next;
                    }
                }
                if (f9 & 2) {
                    if (*(u8 *)(e + 0x6DB) == 0) {
                        goto next;
                    }
                    if (*(u8 *)(a + 0x1F) != 9) {
                        goto next;
                    }
                }
                if (*(u8 *)(a + 0x1F) == 8 || *(u8 *)(a + 0x1F) == 12) {
                    if (!(f8 & 1)) {
                        goto next;
                    }
                    if (*(u8 *)(e + 0x6DB) == 0) {
                        goto next;
                    }
                }
                if (*(u8 *)(a + 0x1F) == 9) {
                    if (!(f9 & 1)) {
                        goto next;
                    }
                    if (*(u8 *)(e + 0x6DB) == 0) {
                        goto next;
                    }
                }
                if ((u8)func_09C45090_game_sub(*(u8 *)(a + 0x1F)) == 1) {
                    if (!(rec2->f8 & 2)) {
                        goto next;
                    }
                }
                if (*(u8 *)(a + 0x1F) == 0x1E) {
                    if (*(u8 *)(e + 0x3CF) == 2) {
                        goto next;
                    }
                }
                if (rec2->f9 & 8) {
                    if (*(u16 *)(a + 0x28) != 8) {
                        goto next;
                    }
                }
                if (hit2.type == 0) {
                    func_09C344D8_game_sub(&hit2.a, &seg2);
                }
                if (hit1.type == 0) {
                    if (hit2.type == 0) {
                        r = (u8)func_09C34778_game_sub(&seg1, &seg2, &out);
                    } else {
                        r = (u8)func_09C36138_game_sub(&seg1, &hit2.a, &out, hit2.b.x);
                    }
                } else {
                    if (hit2.type == 0) {
                        r = (u8)func_09C358C8_game_sub(&hit1.a, &seg2, &out, hit1.b.x);
                    } else {
                        r = (u8)func_09C34618_game_sub(&hit1.a, &hit2.a, &out, hit1.b.x, hit2.b.x);
                    }
                }
                if ((u8)r == 0) {
                    goto next;
                }
                if (hit1.type == 0) {
                    if (hit2.type == 0) {
                        func_09C42CA0_game_sub(a, e, &seg2.center, &seg1.center);
                    } else {
                        func_09C42CA0_game_sub(a, e, &hit2.a, &seg1.center);
                    }
                } else {
                    if (hit2.type == 0) {
                        func_09C42CA0_game_sub(a, e, &seg2.center, &hit1.a);
                    } else {
                        func_09C42CA0_game_sub(a, e, &hit2.a, &hit1.a);
                    }
                }
                func_09C43458_game_sub(a, (Unk09A652A0 *)b, e, rec1, rec2, &out);
                func_09C2C270_game_sub(D_09D19760_game_sub, a, b, (UnkObj_A *)e, &out);
                return;
            next:
                rec2++;
            }
        }
        rec1++;
    }
}
