/* func_09C76838_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If flag 0x2 of 0x48 is set, stores the pointer
 * to member &C::v7 ({0, 0x24, 0}, D_09CEBAD8_game_sub, 12 bytes) at 0x4C
 * if __ptmf_test passes. Otherwise clears 0x2A, 0x29 and 0x38 and calls
 * func_09C78C78_game_sub when the byte at 0x24 is 2, else
 * func_09C76990_game_sub.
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
    char pad25[4];
    u8 b29;
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    char pad3A[0xE];
    s32 flags;
    PMF pm;
} Obj;

extern "C" {

extern void func_09C76990_game_sub(Obj *o);
extern void func_09C78C78_game_sub(Obj *o);

static inline bool test_flag(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C76838_game_sub(Obj *o) {
    if ((u8)!test_flag(o) == 0) {
        set_pm(o);
        return;
    } else {
        o->b2A = 0;
        o->b29 = 0;
        o->h38 = 0;
        if (o->b24 != 2) {
            func_09C76990_game_sub(o);
        } else {
            func_09C78C78_game_sub(o);
        }
    }
}

}
