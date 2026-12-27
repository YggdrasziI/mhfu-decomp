/* func_09D1E7F8_em07 */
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
extern void func_09D1E728_em07(Unk089BE7F0 *, Vec *);
extern s32 func_0886CC24(Unk08A62C7C *, Unk09A4F060_4 *, Vec *);
void func_09D1E7F8_em07(Unk089BE7F0 *p);
}

void func_09D1E7F8_em07(Unk089BE7F0 *p) {
    Vec pos;
    Unk09A4F060_4 e;
    s8 mode;
    Unk089BE7F0_790 *s = &p->unk790;

    if (p->unk790.unk13 <= 0) {
        s->unk12 = -1;
    }
    e.unkC = 340.0f;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = D_08A62C7C->unk4C->unk44;
    }
    if (p->unk1E8 == 7) {
        switch (mode) {
        default:
            e.unk10 = 0x3EA;
            break;
        case 2:
            e.unk10 = 0x3EC;
            break;
        case 4:
            e.unk10 = 0x40B;
            break;
        case 5:
            e.unk10 = 0x41C;
            break;
        }
    } else {
        switch (mode) {
        default:
            e.unk10 = 0x3EE;
            break;
        case 4:
            e.unk10 = 0x40E;
            break;
        case 5:
            e.unk10 = 0x41E;
            break;
        }
    }
    e.unk14 = 2;
    e.unk12 = s->unk13;
    e.unk18 = p->unk29A;
    e.unk1A = 1;
    e.unk1C = 0;
    func_09D1E728_em07(p, &pos);
    s->unk12 = func_0886CC24(D_08A62C7C, &e, &pos);
}
