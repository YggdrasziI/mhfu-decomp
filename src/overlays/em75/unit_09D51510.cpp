/* unit_09D51510: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D51510_em75.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_camera.h"
#include "unk_objects.h"

/* func_09D51510_em75: moves a thrown object along the path computed by
 * func_09D518D8_em75. State 0 (+0x89) looks two ticks ahead and fires the impact
 * effects when the ground is reached, state 1 stops it on the ground, state 2
 * fades +0x01 of the motion block out and then sets the handler at +0x78.
 * Descriptions are read from the code. */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C121B0 *D_09C121B0;
extern Unk09D1A060 *D_09D1A060;
extern F2 D_09D625E0_em75;
extern f32 D_09D625E8_em75;
extern s32 __ptmf_test(f32 *);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);
extern s32 func_08866284(UnkObj_A *);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C9BB28(Vec *, s32, f32, s32);
extern void func_09D518D8_em75(char *p, Vec *out, char *m, s32 t);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_owner(Unk09C121B0 *g, s32 i) {
    if (i < 0 || i >= 0x14) {
        return 0;
    }
    return (char *)g->unk1220[i];
}

void func_09D51510_em75(char *p) {
    char *m = p + 0xF0;
    char *owner = get_owner(D_09C121B0, *(u8 *)(p + 0x15));
    s32 mask = ~4;
    Vec pos;
    f32 h;

    *(s32 *)(*(char **)(p + 0x84) + 4) &= mask;
    vec_copy((Vec *)(p + 0x40), (Vec *)(p + 0x50));
    switch (*(u8 *)(p + 0x89)) {
    case 0:
        func_09D518D8_em75(p, (Vec *)(p + 0x40), m, *(s16 *)(p + 0xC2));
        *(f32 *)(m + 4) = func_09C3FB70(D_09D1A060, (Vec *)(p + 0x40), 0);
        func_08897BD8((Vec *)(m + 0x40), (Vec *)(m + 0x40), (Vec *)(m + 0x30));
        if (*(s16 *)(p + 0xC2) > 0) {
            func_09D518D8_em75(p, &pos, m, (s16)(*(s16 *)(p + 0xC2) + 2));
            h = func_09C3FB70(D_09D1A060, &pos, 0);
            if (h > pos.y) {
                pos.y = h;
                func_08812F18(D_089CBBE4, 2, &pos);
                func_09C9BB28(&pos, 0x29, 1.3f, *(u8 *)(*(char **)(p + 0x10) + 0x1E8));
                u8 kind = *(u8 *)(p + 0xC);
                func_09ACB3E0((UnkObj_A *)owner, 0x3B, D_089AA1C8[*(u8 *)(owner + 0x1E8)], func_08866284((UnkObj_A *)owner),
                              kind, &pos, D_089AB79C[*(u8 *)(owner + 0x1E8)]);
                *(u8 *)(p + 0x89) += 1;
            }
        }
        break;
    case 1:
        func_09D518D8_em75(p, (Vec *)(p + 0x40), m, *(s16 *)(p + 0xC2));
        func_08897BD8((Vec *)(m + 0x40), (Vec *)(m + 0x40), (Vec *)(m + 0x30));
        *(f32 *)(m + 4) = func_09C3FB70(D_09D1A060, (Vec *)(p + 0x40), 0);
        if (*(f32 *)(m + 4) > *(f32 *)(p + 0x44)) {
            *(u8 *)(p + 0x14) = 0;
            *(f32 *)(p + 0x44) = *(f32 *)(m + 4);
            *(u8 *)(p + 0x89) += 1;
        }
        break;
    case 2:
        func_09D518D8_em75(p, (Vec *)(p + 0x40), m, *(s16 *)(p + 0xC2));
        if (*(u8 *)(m + 1) <= 0x10) {
            F3 pm;

            *(s32 *)(*(char **)(p + 0x84) + 4) |= 4;
            pm.a = D_09D625E0_em75.a;
            pm.b = D_09D625E0_em75.b;
            pm.c = D_09D625E8_em75;
            if (__ptmf_test((f32 *)&pm) != 0) {
                *(PMF *)(p + 0x78) = *(PMF *)&pm;
            }
        } else {
            *(u8 *)(m + 1) -= 0x10;
        }
        break;
    }
    vec_copy((Vec *)(p + 0x40), (Vec *)(*(char **)(p + 0x84) + 0x20));
    if (*(u8 *)(p + 0x89) != 2) {
        if (*(char **)(m + 0x14) != 0) {
            *(s32 *)(*(char **)(m + 0x14) + 4) &= mask;
            vec_copy((Vec *)(p + 0x40), (Vec *)(*(char **)(m + 0x14) + 0x20));
            *(f32 *)(*(char **)(m + 0x14) + 0x24) = *(f32 *)(m + 4);
        }
    }
}

}
