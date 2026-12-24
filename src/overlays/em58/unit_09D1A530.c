/* unit_09D1A530: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A530_em58.
 */
#include "unk_objects.h"

/* func_09D1A530_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09D1A310_em58(UnkObj_A *);
extern u8 func_09D1A318_em58(UnkObj_A *);
extern u8 func_09D1A448_em58(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, char *);

u8 func_09D1A530_em58(UnkObj_A *p) {
    char *s = (char *)p + 0x790;
    u8 r = 0;
    s16 *h;

    if (*(u8 *)((char *)p + 0x7D0) != 0) {
        r = func_09D1A310_em58(p);
    }
    if (*(u8 *)(s + 0x41) != 0) {
        r |= func_09D1A318_em58(p);
    }
    if (*(u8 *)(s + 0x42) != 0) {
        r |= func_09D1A448_em58(p);
    }
    h = (s16 *)(s + 0x3C);
    *h = *h + (s32)*(f32 *)((char *)p + 0x94);
    if (*(u8 *)((char *)p + 0x280) == 2) {
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = *(s32 *)((char *)p + 0x1F4);
        *(s32 *)(s + 0x18) = 0;
        func_09AC8DE0(p, s + 0x10);
    }
    return r;
}
