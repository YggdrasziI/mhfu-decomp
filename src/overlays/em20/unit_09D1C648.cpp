/* func_09D1C648_em20 */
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
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, Vec *);
void func_09D1C648_em20(Unk089BBA8C *p);
}

void func_09D1C648_em20(Unk089BBA8C *p) {
    Vec pos;
    Ent e;
    s32 mode;
    Unk089BBA8C_790 *s = &p->unk790;

    *(s32 *)&e.w = 0x43A68000;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    if (p->unk1E8 == 0x14) {
        switch (mode) {
        default:
            e.type = 0x404;
            break;
        case 4:
            e.type = 0x412;
            break;
        case 5:
            e.type = 0x42A;
            break;
        case 6:
            e.type = 0x43B;
            break;
        }
    } else {
        switch (mode) {
        default:
            e.type = 0x418;
            break;
        case 4:
            e.type = 0x41A;
            break;
        case 5:
            e.type = 0x42B;
            break;
        case 6:
            e.type = 0x43C;
            break;
        }
    }
    e.kind = 2;
    e.count = 3;
    e.v18 = p->unk29A;
    e.v1A = 1;
    e.v1C = 0;
    func_08865F24((UnkObj_A *)p, &pos, 2);
    pos.y = p->unk2CC;
    s->unk39 = func_0886CC24(D_08A62C7C, &e, &pos);
}
