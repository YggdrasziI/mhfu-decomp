/* unit_09D1EAB8: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EAB8_em07.
 * Same code as func_09D1F7E0_em02 (src/overlays/em02/unit_09D1F7E0.c) with other symbols and constants.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1EAB8_em07: for each of the three effect slots at +0x7FC that is
 * set (not -1), fills a stack vector with func_08865F24 (key from the
 * D_09D24900_em07 table), replaces its y with +0x2CC, moves the slot to it
 * with func_0886CE4C, and frees the slot (func_0886CE10, set to -1) when
 * func_0886CDF8 reports it finished. Offsets are raw. */

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Key {
    s8 key;
    s8 pad;
} Key;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Key D_09D24900_em07[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
void func_09D1EAB8_em07(Unk089BE7F0 *p);
}

void func_09D1EAB8_em07(Unk089BE7F0 *p) {
    Vec v;
    s32 i;
    Unk089BE7F0_790 *sub = &p->unk790;
    Key *k;

    for (i = 0, k = D_09D24900_em07; i < 3; i++, k++) {
        s8 *slot = &sub->unk16[i];
        if (*slot != -1) {
            func_08865F24((UnkObj_A *)p, &v, k->key);
            v.y = p->unk2CC;
            func_0886CE4C(D_08A62C7C, *slot, &v);
            if (func_0886CDF8(D_08A62C7C, *slot) <= 0) {
                func_0886CE10(D_08A62C7C, *slot);
                *slot = -1;
            }
        }
    }
}
