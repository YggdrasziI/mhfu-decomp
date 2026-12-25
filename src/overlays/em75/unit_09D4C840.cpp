/* unit_09D4C840: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4C840_em75.
 */
#include "unk_monsters.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern Unk09D19760 *D_09D19760;
extern F2 D_09D61598_em75;
extern f32 D_09D615A0_em75;
extern s32 __ptmf_test(f32 *);
extern void func_09C343F0(Unk09D19760 *, s32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D4C840_em75(char *arg0) {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0, *(u8 *)(arg0 + 0x15));
    if (*(u16 *)(e + 0x324) != *(s16 *)(arg0 + 0xC2) || *(u8 *)(arg0 + 0x14) == 0) {
        func_09C343F0(D_09D19760, *(s32 *)(arg0 + 0xE0));
        *(u8 *)(arg0 + 0x14) = 0;
        sp14.a = D_09D61598_em75.a;
        sp14.b = D_09D61598_em75.b;
        sp14.c = D_09D615A0_em75;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
        }
    }
}

}
