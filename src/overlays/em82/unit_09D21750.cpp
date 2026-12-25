/* unit_09D21750: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21750_em82.
 * Same code as func_09D215B8_em20 (src/overlays/em20/unit_09D215B8.cpp) with other symbols.
 */
/* func_09D21750_em82 (em20.ovl, ULES01213) */
#include "unk_objects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x48 - 0x2C];
    u8 b48;
};

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09D22358_em82(Unk09AC46B0 *o, u8 a);
u8 func_09D22558_em82(Unk09AC46B0 *o);

void func_09D21750_em82(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x5A, 0, 0);
        func_09D22358_em82(o, 9);
        s->b48 = 0;
        break;
    case 1:
        if (o->unk1F0 != 0) {
            if (o->unk1F0 < 0x8000) {
                o->unk1F0 = o->unk1F0 - s->w20;
            } else {
                o->unk1F0 = o->unk1F0 + s->w20;
            }
            o->unk1F0 = (u16)o->unk1F0;
        }
        if (o->unk1F8 != 0) {
            if (o->unk1F8 < 0x8000) {
                o->unk1F8 = o->unk1F8 - s->w28;
            } else {
                o->unk1F8 = o->unk1F8 + s->w28;
            }
            o->unk1F8 = (u16)o->unk1F8;
        }
        if (func_09D22558_em82(o) != 0) {
            o->unk1D5++;
            func_08865E40(o);
            o->unk414 = 300;
            func_09AC5228(o, 0xF, 0, 0);
            o->vfunc_88(2, 1, 1);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            func_09AC5228(o, 0xF, 0, 0);
            if (o->unk6DB != 0) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
