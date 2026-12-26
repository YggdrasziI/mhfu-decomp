/* unit_09CAE770: 0x09CAE770-0x09CAE948, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE770_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAE770_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call through $t9, pointer to member). Creates an object with
 * func_09C2FE20_game_sub, calls its virtual method at vtable +0x18, sets it
 * up with func_09CAFDD8_game_sub, stores 0x100D at +0x60, the second
 * argument at +0x0C, clears the vector at +0xD0, copies two vectors to
 * +0x70/+0xC0, a halfword to +0x96 and three words to +0xF0/+0xF8/+0xFC,
 * links it at the head of the list at D_09D19760_game_sub + 0x19030 (count
 * at +0x19034). If func_09CAFDF0_game_sub returns non-zero, returns the word
 * at +0x20; otherwise stores the PMF constant D_09CF6928_game_sub at +0x4C
 * if __ptmf_test passes and returns -1.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6928_game_sub;
extern f32 D_09CF6930_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);
extern s32 __ptmf_test(f32 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAE770_game_sub(s32 a, UnkObj_A *b, UnkObj_A_50 *c, UnkObj_A_70 *d, s32 e, s32 f, s16 h, Vec *v0, Vec *v1, char *w0, char *w1, char *w2) {
    Unk089BE070 *o;
    Unk09D19760 *p;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a, c, d, e, f);
    o->unk60 = 0x100D;
    o->unkC = b;
    vec_zero(&o->unkD0);
    vec_copy(v0, &o->unk70);
    vec_copy(v1, &o->unkC0);
    o->unk96 = h;
    o->unkF0 = w0;
    o->unkF8 = w1;
    o->unkFC = w2;
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4 += 1;
    if (o->func_09CAFDF0_game_sub() == 0) {
        pm.a = D_09CF6928_game_sub.a;
        pm.b = D_09CF6928_game_sub.b;
        pm.c = D_09CF6930_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk4C = *(PMF *)&pm;
        }
        return -1;
    }
    return o->unk20;
}

}
