/* unit_09C88A10: 0x09C88A10-0x09C88ACC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C88A10_game_sub.
 * Owns the pointer-to-member constant D_09CEEF00_game_sub {0, 0x24, 0} in
 * its .data.
 */
/* func_09C88A10_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets flag 0x10 of 0x48 and increments the
 * halfword at 0x38; once it exceeds the s16 limit D_09CEEE30_game_sub
 * indexed by the byte at 0x24, clears flag 0x10 and stores a pointer to
 * member at 0x4C if __ptmf_test passes.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x24, 0},
 * 12 bytes of the unit's .data at 0x09CEEF00 (split by splat as
 * D_09CEEF00_game_sub + D_09CEEF08_game_sub); offset 0x24 is the eighth
 * virtual function. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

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
    char pad0[0x24];
    u8 b24;
    char pad25[0x13];
    s16 h38;
    char pad3A[0xE];
    s32 flags;
    PMF pm;
} Obj;

extern "C" {

extern s16 D_09CEEE30_game_sub[];

void func_09C88A10_game_sub(Obj *o) {
    o->flags |= 0x10;
    if (++o->h38 > D_09CEEE30_game_sub[o->b24]) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

}
