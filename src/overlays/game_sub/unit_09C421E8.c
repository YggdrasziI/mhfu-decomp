/* unit_09C421E8: 0x09C421E8-0x09C425DC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C421E8_game_sub.
 */
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09C421E8_game_sub: tests the collision shapes of entry a0 against
 * those of every entry of the list at D_09C18FD0 + 0x502C sharing its id,
 * and marks the first one hit. Structure and member names are hypotheses
 * read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Rec {
    s16 id;
    u8 pad[0x26];
} Rec;

typedef struct Hit {
    s32 type;
    s32 pad4[3];
    Vec a;
    Vec b;
    f32 r;
} Hit;

extern Unk09C121B0 *D_09C121B0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C18FD0 *D_09C18FD0;
extern s32 func_09C45090_game_sub(s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09B67628(Unk09C18FD0_502C *, s32);
extern s32 func_09C37950_game_sub(char *pos, Rec *d, Hit *out);
extern s32 func_09C37AC0_game_sub(char *a, char *b, Rec *d, Hit *out);
extern void func_09C386A0_game_sub(char *p, Rec **prec);
extern void func_09C37798_game_sub(UnkObj_A *e, Rec *rec, Hit *hit);
extern void func_09C344D8_game_sub(Vec *src, void *dst);
extern s32 func_09C34778_game_sub(void *a, void *b, Vec *out);
extern s32 func_09C36138_game_sub(void *cap, Vec *p, Vec *out, f32 r);
extern s32 func_09C358C8_game_sub(Vec *p, void *c, Vec *out, f32 r);
extern s32 func_09C34618_game_sub(Vec *a, Vec *b, Vec *out, f32 r1, f32 r2);

static inline char *get_entry1(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)((char *)(i * 4) + (s32)base + 0x1220);
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09C421E8_game_sub(char *a) {
    Rec *rec1;
    Rec *rec2;
    Vec seg1[6];
    Vec seg2[6];
    Vec out;
    Hit hit1;
    Hit hit2;
    char *b;
    char *e1;
    char *e2;
    u8 r;

    switch (*(u8 *)(a + 0x1F)) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 12:
        return;
    }
    if ((u8)func_09C45090_game_sub(*(u8 *)(a + 0x1F)) == 1) {
        return;
    }
    if (*(u8 *)(a + 0xF) == 0) {
        e1 = (char *)func_088DCEBC(D_09A4F0C4, *(u8 *)(a + 0x15));
    } else {
        e1 = get_entry1(D_09C121B0, *(u8 *)(a + 0x15));
    }
    b = ((char *)D_09C18FD0->unk502C);
    if (b != 0) do {
        if (*(u16 *)(a + 0x18) != *(u16 *)(b + 0x18)) {
            goto next;
        }
        if (*(u8 *)(b + 0xF) == *(u8 *)(a + 0xF)) {
            if (*(u8 *)(a + 0xE) != 0xFF && *(u8 *)(b + 0xE) != 0xFF) {
                goto next;
            }
        }
        if (*(Rec **)(b + 0x38) == 0) {
            goto next;
        }
        if (*(u8 *)(b + 0x3C) != 0) {
            goto next;
        }
        if (func_09B67628((Unk09C18FD0_502C *)b, 0x100) != 0 && *(u8 *)(a + 0xF) != 0) {
            if (func_09B67628((Unk09C18FD0_502C *)a, 0x200) == 0) {
                goto next;
            }
        }
        if (*(u8 *)(b + 0xF) == 0) {
            e2 = (char *)func_088DCEBC(D_09A4F0C4, *(u8 *)(b + 0x15));
        } else {
            e2 = get_entry(D_09C121B0, *(u8 *)(b + 0x15));
        }
        rec1 = *(Rec **)(a + 0x34);
        if (rec1->id != -1) do {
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
                func_09C37798_game_sub((UnkObj_A *)e1, rec1, &hit1);
                break;
            }
            if (hit1.type == 0) {
                func_09C344D8_game_sub(&hit1.a, seg1);
            }
            rec2 = *(Rec **)(b + 0x38);
            if (rec2->id != -1) do {
                switch (rec2->id) {
                case 0x7F:
                    func_09C37950_game_sub(b + 0x40, rec2, &hit2);
                    break;
                case 0x7E:
                    func_09C37AC0_game_sub(b + 0x40, b + 0x50, rec2, &hit2);
                    break;
                case 0x7D:
                    func_09C386A0_game_sub(b, &rec2);
                    continue;
                default:
                    func_09C37798_game_sub((UnkObj_A *)e2, rec2, &hit2);
                    break;
                }
                if (hit2.type == 0) {
                    func_09C344D8_game_sub(&hit2.a, seg2);
                }
                if (hit1.type == 0) {
                    if (hit2.type == 0) {
                        r = func_09C34778_game_sub(seg1, seg2, &out);
                    } else {
                        r = func_09C36138_game_sub(seg1, &hit2.a, &out, hit2.b.x);
                    }
                } else {
                    if (hit2.type == 0) {
                        r = func_09C358C8_game_sub(&hit1.a, seg2, &out, hit1.b.x);
                    } else {
                        r = func_09C34618_game_sub(&hit1.a, &hit2.a, &out, hit1.b.x, hit2.b.x);
                    }
                }
                if (r == 1) {
                    *(u8 *)(b + 0x3C) = 1;
                    if (*(u8 *)(a + 0xE) == 0xFF) {
                        *(char **)(b + 0x60) = 0;
                    } else {
                        *(char **)(b + 0x60) = e2;
                    }
                    goto next;
                }
                rec2++;
            } while (rec2->id != -1);
            rec1++;
        } while (rec1->id != -1);
    next:
        b = *(char **)(b + 4);
    } while (b != 0);
}
