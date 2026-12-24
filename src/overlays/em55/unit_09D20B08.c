#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C7C;

extern s32 func_0886A30C(s32, s32);
extern void func_08869564(s32);

void func_09D20B08_em55(UnkObj_A *p) {
    char *q = p->unk790;

    if (p->unk6DB != 0 && func_0886A30C(D_08A62C7C, 1) == 0 && *(s8 *)(q + 1) < 10) {
        (*(s8 *)(q + 1))++;
        if (*(s8 *)(q + 1) >= 10) {
            func_08869564(D_08A62C7C);
        }
        D_089CC438->unk38F = *(s8 *)(q + 1);
    }
}
