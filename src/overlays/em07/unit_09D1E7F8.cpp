/* func_09D1E7F8_em07 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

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
extern void func_09D1E728_em07(Unk089BE7F0 *, Vec *);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, Vec *);
void func_09D1E7F8_em07(Unk089BE7F0 *p);
}

void func_09D1E7F8_em07(Unk089BE7F0 *p) {
    Vec pos;
    Ent e;
    s8 mode;
    Unk089BE7F0_790 *s = &p->unk790;

    if (p->unk790.unk13 <= 0) {
        s->unk12 = -1;
    }
    e.w = 340.0f;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    if (p->unk1E8 == 7) {
        switch (mode) {
        default:
            e.type = 0x3EA;
            break;
        case 2:
            e.type = 0x3EC;
            break;
        case 4:
            e.type = 0x40B;
            break;
        case 5:
            e.type = 0x41C;
            break;
        }
    } else {
        switch (mode) {
        default:
            e.type = 0x3EE;
            break;
        case 4:
            e.type = 0x40E;
            break;
        case 5:
            e.type = 0x41E;
            break;
        }
    }
    e.kind = 2;
    e.count = s->unk13;
    e.v18 = p->unk29A;
    e.v1A = 1;
    e.v1C = 0;
    func_09D1E728_em07(p, &pos);
    s->unk12 = func_0886CC24(D_08A62C7C, &e, &pos);
}
