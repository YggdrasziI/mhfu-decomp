/* func_09D1C648_em20 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_0886CC24(Unk08A62C7C *, Unk09A4F060_4 *, Vec *);
void func_09D1C648_em20(Unk089BBA8C *p);
}

void func_09D1C648_em20(Unk089BBA8C *p) {
    Vec pos;
    Unk09A4F060_4 e;
    s32 mode;
    Unk089BBA8C_790 *s = &p->unk790;

    *(s32 *)&e.unkC = 0x43A68000;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = D_08A62C7C->unk4C->unk44;
    }
    if (p->unk1E8 == 0x14) {
        switch (mode) {
        default:
            e.unk10 = 0x404;
            break;
        case 4:
            e.unk10 = 0x412;
            break;
        case 5:
            e.unk10 = 0x42A;
            break;
        case 6:
            e.unk10 = 0x43B;
            break;
        }
    } else {
        switch (mode) {
        default:
            e.unk10 = 0x418;
            break;
        case 4:
            e.unk10 = 0x41A;
            break;
        case 5:
            e.unk10 = 0x42B;
            break;
        case 6:
            e.unk10 = 0x43C;
            break;
        }
    }
    e.unk14 = 2;
    e.unk12 = 3;
    e.unk18 = p->unk29A;
    e.unk1A = 1;
    e.unk1C = 0;
    func_08865F24(p, &pos, 2);
    pos.y = p->unk2CC;
    s->unk39 = func_0886CC24(D_08A62C7C, &e, &pos);
}
