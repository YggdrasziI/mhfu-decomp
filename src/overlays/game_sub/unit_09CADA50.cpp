/* unit_09CADA50: 0x09CADA50-0x09CADC38, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CADA50_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CADA50_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call through $t9, pointer to member). Takes an object from
 * the pool D_09D19760_game_sub (func_09C2FE20_game_sub), calls its virtual
 * slot 0x18, initialises it (func_09CAFDD8_game_sub), stores the type 0x217
 * at +0x60, copies the vectors at +0xA0/+0xB0/+0xC0/+0xE0 and the words at
 * +0xF0/+0xF8/+0x100, zeroes +0x70 and links it at the head of the list at
 * +0x19030. When func_09CAFDF0_game_sub fails, stores &Unk09D19760_19030_0::vfunc_24 at +0x4C and
 * returns -1; otherwise returns the word at +0x20.
 * Owns one pointer-to-member constant {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data, 12
 * bytes) at 0x09CF68B8 (split by splat as D_09CF68B8_game_sub +
 * D_09CF68C0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

struct List {
    Unk089BE070 *head;
    s32 count;
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *);

s32 func_09CADA50_game_sub(s32 a0, UnkObj_A_50 *a1, UnkObj_A_70 *a2, s32 a3, s32 t0, Vec *t1, Vec *t2, Vec *t3, char *s40, Vec *s44, char *s48, char *s4C) {
    Unk089BE070 *o;
    Unk09D19760 *base;
    List *l;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a1, a2, a3, t0);
    *(s16 *)((char *)o + 0x60) = 0x217;
    vec_copy(t1, (Vec *)((char *)o + 0xA0));
    vec_copy(t2, (Vec *)((char *)o + 0xB0));
    vec_copy(t3, (Vec *)((char *)o + 0xC0));
    *(char **)((char *)o + 0xF0) = s40;
    vec_copy(s44, (Vec *)((char *)o + 0xE0));
    *(char **)((char *)o + 0xF8) = s48;
    *(char **)((char *)o + 0x100) = s4C;
    vec_zero((Vec *)((char *)o + 0x70));
    base = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (base->unk19030.unk0 != 0) {
        o->unk4 = base->unk19030.unk0;
        base->unk19030.unk0->unk8 = o;
    }
    base->unk19030.unk0 = o;
    base->unk19030.unk4++;
    if (o->func_09CAFDF0_game_sub() == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            *(PMF *)((char *)o + 0x4C) = pm;
        }
        return -1;
    }
    return *(s32 *)((char *)o + 0x20);
}
}
