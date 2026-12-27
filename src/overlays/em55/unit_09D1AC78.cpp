/* func_09D1AC78_em55 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_09D1ABA8_em55(char *, Vec *);
extern s32 func_0886CC24(Unk08A62C7C *, Unk09A4F060_4 *, Vec *);
void func_09D1AC78_em55(Unk089BEE08 *p);
}

void func_09D1AC78_em55(Unk089BEE08 *p) {
    Vec pos;
    Unk09A4F060_4 e;
    s8 mode;
    Unk089BEE08_790 *s = &p->unk790;

    if (p->unk790.unk24 <= 0) {
        s->unk23 = -1;
    }
    e.unkC = 460.0f;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = D_08A62C7C->unk4C->unk44;
    }
    switch (mode) {
    default:
    case 1:
        e.unk10 = 0x407;
        break;
    case 2:
        e.unk10 = 0x3F3;
        break;
    case 4:
        e.unk10 = 0x410;
        break;
    case 5:
        e.unk10 = 0x423;
        break;
    }
    e.unk14 = 2;
    e.unk12 = s->unk24;
    e.unk18 = p->unk29A;
    e.unk1A = 1;
    e.unk1C = 0;
    func_09D1ABA8_em55((char *)p, &pos);
    s->unk23 = func_0886CC24(D_08A62C7C, &e, &pos);
}
