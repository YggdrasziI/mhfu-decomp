/* unit_09D1AF88: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AF88_em58.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1AF88_em58: picks an effect id from the quest mode (6 when flag
 * 0x400000 of D_08A62C7C+0x28 is set, else the s8 at +0x44 of its +0x4C
 * object), builds a stack request (key/count from D_09D28E20_em58, w from
 * D_09D28E28_em58, position from func_08865F24 with y from +0x2CC) and
 * stores the slot returned by func_0886CC24 at +0x7D9. One-iteration loop
 * over the key tables (same form as func_09D1AD68_em55). Offsets are raw. */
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
typedef struct Key {
    s8 key;
    s8 count;
} Key;

extern Key D_09D28E20_em58[];
extern float D_09D28E28_em58[];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, Vec *);
void func_09D1AF88_em58(Unk089BEF04 *p);
}

void func_09D1AF88_em58(Unk089BEF04 *p) {
    Vec pos;
    Ent e;
    s8 mode;
    Unk089BEF04_790 *s = &p->unk790;
    Key *k;
    s32 i;
    float *fp;

    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    switch (mode) {
    case 0:
    default:
        e.type = 0x42C;
        break;
    case 1:
        e.type = 0x42C;
        break;
    case 2:
        e.type = 0x42C;
        break;
    case 3:
        e.type = 0x42C;
        break;
    case 4:
        e.type = 0x42E;
        break;
    case 5:
        e.type = 0x42C;
        break;
    }
    for (i = 0, fp = D_09D28E28_em58, k = D_09D28E20_em58; i < 1; i++, fp++, k++) {
        e.w = *fp;
        e.v18 = p->unk29A;
        e.v1A = 1;
        e.v1C = 0;
        func_08865F24((UnkObj_A *)p, &pos, k->key);
        pos.y = p->unk2CC;
        e.kind = 2;
        e.count = k->count;
        s->unk49[i] = func_0886CC24(D_08A62C7C, &e, &pos);
    }
}
