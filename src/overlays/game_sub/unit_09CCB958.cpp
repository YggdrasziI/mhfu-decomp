/* unit_09CCB958: 0x09CCB958-0x09CCBA28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCB958_game_sub.
 */

/* func_09CCB958_game_sub: 0x09CCB958-0x09CCBA24, overlay game_sub.ovl (ULES01213)
 *
 * C++ (pointer to member). Sets the word at 0x04 to 3 and clears the words
 * at 0x08/0x0C, stores a pointer to member at 0x1C if __ptmf_test passes,
 * then stores a word at 0x28, a halfword at 0x38 and copies two vectors to
 * 0x60/0x70.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x14, 0},
 * 12 bytes of the unit's .data at 0x09CF9138 (split by splat as
 * D_09CF9138_game_sub + D_09CF9140_game_sub); offset 0x14 is the fourth
 * virtual function. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[4];
    s32 w4;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    PMF pm;
    s32 w28;
    char pad2C[0xC];
    s16 h38;
    char pad3A[0x26];
    Vec v60;
    Vec v70;
} Obj;

extern "C" {

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CCB958_game_sub(Obj *o, s32 w, s16 h, Vec *a, Vec *b) {
    o->w4 = 3;
    o->w8 = 0;
    o->wC = 0;
    PMF pm = &C::v3;
    if (pm) {
        o->pm = pm;
    }
    o->w28 = w;
    o->h38 = h;
    vec_copy(a, &o->v60);
    vec_copy(b, &o->v70);
}

}
