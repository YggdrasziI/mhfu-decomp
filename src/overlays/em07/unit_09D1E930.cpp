#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern s8 D_09D24900_em07[][2];
extern float D_09D24908_em07[];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_0886CC24(Unk08A62C7C *, Unk09A4F060_4 *, float *);
void func_09D1E930_em07(Unk089BE7F0 *arg0);
}

void func_09D1E930_em07(Unk089BE7F0 *arg0) {
    Unk09A4F060_4 e;
    Vec pos;
    Unk089BE7F0_790 *p;
    s8 mode;
    s32 i;
    float *w;
    s8 *t;

    p = &arg0->unk790;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = D_08A62C7C->unk4C->unk44;
    }
    if (arg0->unk1E8 == 7) {
        switch (mode) {
        default:
            e.unk10 = 0x3E9;
            break;
        case 2:
            e.unk10 = 0x3EB;
            break;
        case 4:
            e.unk10 = 0x40A;
            break;
        case 5:
            e.unk10 = 0x41B;
            break;
        }
    } else {
        switch (mode) {
        case 2:
        default:
            e.unk10 = 0x3ED;
            break;
        case 4:
            e.unk10 = 0x40D;
            break;
        case 5:
            e.unk10 = 0x41D;
            break;
        }
    }
    i = 0;
    w = D_09D24908_em07;
    t = &D_09D24900_em07[0][0];
    for (; i < 3; i++, w++, t += 2) {
        e.unkC = *w;
        e.unk18 = arg0->unk29A;
        e.unk1A = 1;
        e.unk1C = 0;
        func_08865F24(arg0, &pos, t[0]);
        pos.y = arg0->unk2CC;
        e.unk14 = 2;
        e.unk12 = t[1];
        p->unk16[i] = func_0886CC24(D_08A62C7C, &e, &pos.x);
    }
}
