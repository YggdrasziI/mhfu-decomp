#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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

typedef struct {
    float x, y, z, w;
} Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern s8 D_09D2A020_em02[][2];
extern float D_09D2A028_em02[];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, float *);
void func_09D1F578_em02(Unk089BE6B0 *arg0);
}

void func_09D1F578_em02(Unk089BE6B0 *arg0) {
    Ent e;
    Vec pos;
    Unk089BE6B0_790 *p;
    s8 mode;
    s32 i;
    float *w;
    s8 *t;

    p = &arg0->unk790;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    if (arg0->unk1E8 == 2) {
        switch (mode) {
        case 0:
        default:
            e.type = 0x3EF;
            break;
        case 1:
            e.type = 0x430;
            break;
        case 2:
            e.type = 0x3EF;
            break;
        case 3:
            e.type = 0x3EF;
            break;
        case 4:
            e.type = 0x409;
            break;
        case 5:
            e.type = 0x41F;
            break;
        }
    } else if (arg0->unk1E8 == 0x47) {
        switch (mode) {
        case 0:
        default:
            e.type = 0x417;
            break;
        case 1:
            e.type = 0x432;
            break;
        case 2:
            e.type = 0x3F1;
            break;
        case 3:
            e.type = 0x3F1;
            break;
        case 4:
            e.type = 0x411;
            break;
        case 5:
            e.type = 0x421;
            break;
        }
    } else {
        switch (mode) {
        case 0:
        default:
            e.type = 0x3F0;
            break;
        case 1:
            e.type = 0x431;
            break;
        case 2:
            e.type = 0x3F0;
            break;
        case 3:
            e.type = 0x3F0;
            break;
        case 4:
            e.type = 0x40C;
            break;
        case 5:
            e.type = 0x420;
            break;
        }
    }
    i = 0;
    w = D_09D2A028_em02;
    t = &D_09D2A020_em02[0][0];
    for (; i < 3; i++, w++, t += 2) {
        e.w = *w;
        e.v18 = arg0->unk29A;
        e.v1A = 1;
        e.v1C = 0;
        func_08865F24((UnkObj_A *)arg0, &pos, t[0]);
        pos.y = arg0->unk2CC;
        e.kind = 2;
        e.count = t[1];
        p->unk6C[i] = func_0886CC24(D_08A62C7C, &e, &pos.x);
    }
}
