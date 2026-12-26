/* unit_09CACD60: 0x09CACD60-0x09CACF28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CACD60_game_sub.
 */
#include "unk_model.h"
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CACD60_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call through $t9, pointer to member). Creates an object with
 * func_09C2FE20_game_sub, calls its virtual method at vtable +0x18, sets it
 * up with func_09CAFDD8_game_sub, stores 0x14 at +0x60, copies three vectors
 * to +0x10/+0x70/+0xC0 and two words to +0xF8/+0x100, links it at the head
 * of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034). If
 * func_09CAFDF0_game_sub returns non-zero, returns the word at +0x20;
 * otherwise stores the PMF constant D_09CF6848_game_sub at +0x4C if
 * __ptmf_test passes and returns -1.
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
extern F2 D_09CF6848_game_sub;
extern f32 D_09CF6850_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);
extern s32 __ptmf_test(f32 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CACD60_game_sub(s32 a, s32 b, s32 c, s32 d, s32 e, Vec *v0, Vec *v1, Vec *v2, char *w0, char *w1) {
    Unk089BE070 *o;
    Unk09D19760 *p;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a, (UnkObj_A_50 *)b, (UnkObj_A_70 *)c, d, e);
    o->unk60 = 0x14;
    vec_copy(v0, &o->unk10);
    vec_copy(v1, &o->unk70);
    vec_copy(v2, &o->unkC0);
    o->unkF8 = w0;
    o->unk100 = w1;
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
        pm.a = D_09CF6848_game_sub.a;
        pm.b = D_09CF6848_game_sub.b;
        pm.c = D_09CF6850_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk4C = *(PMF *)&pm;
        }
        return -1;
    }
    return o->unk20;
}

}
