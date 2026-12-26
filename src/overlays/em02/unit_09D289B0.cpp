/* unit_09D289B0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D289B0_em02.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern F2 D_09D2C740_em02;
extern f32 D_09D2C748_em02;
extern F2 D_09D2C750_em02;
extern f32 D_09D2C758_em02;
extern F2 D_09D2C760_em02;
extern f32 D_09D2C768_em02;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

#define SET_PMF(name, d0, d8)                        \
    static inline void name(char *o) {               \
        F3 pmf;                                      \
                                                     \
        *(u8 *)(o + 0x14) = 0;                       \
        pmf.a = d0.a;                                \
        pmf.b = d0.b;                                \
        pmf.c = d8;                                  \
        if (__ptmf_test((f32 *)&pmf) != 0) {         \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;       \
        }                                            \
    }

SET_PMF(set_pmf_740, D_09D2C740_em02, D_09D2C748_em02)
SET_PMF(set_pmf_750, D_09D2C750_em02, D_09D2C758_em02)
SET_PMF(set_pmf_760, D_09D2C760_em02, D_09D2C768_em02)

void Unk089BE7AC::func_09D289B0_em02() {
    char *e;

    e = get_entry(D_09C121B0, this->unk15);
    switch (this->unkD) {
    case 2:
        this->unk1D = 99;
        break;
    }
    if (this->unkD == 30) {
        switch (this->unk8A) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x40C) {
                (this->unk8A)++;
                this->unk1D = 60;
            } else {
                this->unk1D = 99;
            }
            break;
        case 1:
            if (*(u16 *)(e + 0x324) != 0x40C || this->unk14 == 0) {
                set_pmf_740((char *)this);
            }
            break;
        }
        if (!(*(u8 *)(e + 0x298) == 3 &&
              (*(u8 *)(e + 0x299) == 12 || *(u8 *)(e + 0x299) == 13 || *(u8 *)(e + 0x299) == 20)) ||
            *(u8 *)(e + 0x298) == 4 || *(u8 *)(e + 0x298) == 5) {
            set_pmf_750((char *)this);
        }
    } else {
        if (*(u16 *)(e + 0x324) != this->unkC2 || this->unk14 == 0) {
            set_pmf_760((char *)this);
        }
    }
}

}
