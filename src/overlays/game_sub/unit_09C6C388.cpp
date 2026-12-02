/* unit_09C6C388: 0x09C6C388-0x09C6C43C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C388_game_sub.
 * Owns the pointer-to-member constant D_09CE9EC0_game_sub {0, 0x24, 0} in
 * its .data.
 */
/* func_09C6C388_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets bit 0x10 at +0x48 and counts +0x38 up.
 * Below 300 frames copies the position at +0x10 to the linked object's
 * +0x10; after that clears bit 0x10 and stores a pointer to member at +0x4C.
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x24, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CE9EC0, with no
 * relocation. Offset 0x24 is the eighth virtual function (8-byte vtable
 * header). C is a placeholder class; v0..v7 are placeholder names and are
 * never referenced as symbols. Structure and member names are hypotheses
 * read from the code.
 */

typedef int s32;
typedef unsigned int u32;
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
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[0x18];
    s16 timer;
    char pad3A[0xA];
    struct Obj *link;
    u32 flags;
    PMF pm;
} Obj;

extern "C" {

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6C388_game_sub(Obj *o) {
    o->flags |= 0x10;
    if (o->timer++ >= 300) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    } else {
        vec_copy(&o->pos, &o->link->pos);
    }
}

}
