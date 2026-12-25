/* unit_09D1AE70: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AE70_em58.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1AE70_em58: when the s8 at +0x7D7 is not positive, sets the effect
 * slot at +0x7D6 to -1; otherwise picks an effect id from the quest mode (6
 * when flag 0x400000 of D_08A62C7C+0x28 is set, else the s8 at +0x44 of its
 * +0x4C object), builds a stack request at the position given by
 * func_09D1ADA0_em58 and stores the slot returned by func_0886CC24.
 * Close to func_09D1AC78_em55. Offsets are raw. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    float x, y, z, w;
    u16 type;
    u16 count;
    u16 kind;
    u16 pad16;
    u16 v18;
    u8 v1A;
    u8 pad1B;
    s16 v1C;
    u16 pad1E;
} Ent;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_09D1ADA0_em58(Unk089BEF04 *, Vec *);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, Vec *);
void func_09D1AE70_em58(Unk089BEF04 *p);
}

void func_09D1AE70_em58(Unk089BEF04 *p) {
    Vec pos;
    Ent e;
    s8 mode;
    Unk089BEF04_790 *s = &p->unk790;

    if (p->unk790.unk47 <= 0) {
        s->unk46 = -1;
        return;
    }
    e.w = 800.0f;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    switch (mode) {
    case 0:
    default:
        e.type = 0x42D;
        break;
    case 1:
        e.type = 0x42D;
        break;
    case 2:
        e.type = 0x42D;
        break;
    case 3:
        e.type = 0x42D;
        break;
    case 4:
        e.type = 0x42F;
        break;
    case 5:
        e.type = 0x42D;
        break;
    }
    e.kind = 2;
    e.count = s->unk47;
    e.v18 = p->unk29A;
    e.v1A = 1;
    e.v1C = 0;
    func_09D1ADA0_em58(p, &pos);
    s->unk46 = func_0886CC24(D_08A62C7C, &e, &pos);
}
