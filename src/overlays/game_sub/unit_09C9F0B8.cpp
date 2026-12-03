/* unit_09C9F0B8: 0x09C9F0B8-0x09C9F1C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9F0B8_game_sub.
 */

/* func_09C9F0B8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Counts the timer at +0x38 up; once it passes
 * the limit D_09CF5C08_game_sub[kind] (1000 = no limit), clears flag 0x10
 * and stores &C::v7 at +0x4C when __ptmf_test passes. Otherwise sets flag
 * 0x10 and runs the kind's update (kinds 0 and 11: func_09C9F1C8_game_sub,
 * others: func_09C9F6D8_game_sub).
 * Owns one pointer-to-member constant {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes) at 0x09CF5EB8 (split by splat as D_09CF5EB8_game_sub +
 * D_09CF5EC0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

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

struct Obj {
    char pad00[0x24];
    u8 kind;            /* 0x24 */
    char pad25[0x13];
    s16 timer;          /* 0x38 */
    char pad3A[0xE];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
};

extern "C" {
extern s16 D_09CF5C08_game_sub[];

extern void func_09C9F1C8_game_sub(Obj *o);
extern void func_09C9F6D8_game_sub(Obj *o);

void func_09C9F0B8_game_sub(Obj *o) {
    s16 lim;

    lim = D_09CF5C08_game_sub[o->kind];
    o->timer++;
    if (lim != 1000 && o->timer > lim) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pm = pm;
            }
        }
        return;
    }
    o->flags |= 0x10;
    switch (o->kind) {
    case 0:
    case 11:
        func_09C9F1C8_game_sub(o);
        break;
    default:
        func_09C9F6D8_game_sub(o);
        break;
    }
}

}
