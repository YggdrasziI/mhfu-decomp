#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08869564(Unk08A62C7C *);
void func_09D20B08_em55(Unk09AC46B0 *p);
}

void func_09D20B08_em55(Unk09AC46B0 *p) {
    Unk089BEE08_790 *q = &((Unk089BEE08 *)p)->unk790;

    if (p->unk6DB != 0 && func_0886A30C(D_08A62C7C, 1) == 0 && q->unk1 < 10) {
        (q->unk1)++;
        if (q->unk1 >= 10) {
            func_08869564(D_08A62C7C);
        }
        D_089CC438->unk38F = q->unk1;
    }
}
