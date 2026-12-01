/* unit_09C56ED8: func_09C56ED8_game_sub, overlay game_sub.ovl (ULES01213)
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x1C, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CE54B0, with no
 * relocation. Offset 0x1C is the sixth virtual function (8-byte vtable
 * header). C is a placeholder class (vptr at +0); v0..v6 are placeholder
 * names and are never referenced as symbols.
 */

typedef int s32;
typedef unsigned char u8;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();
extern "C" {
void func_09C56ED8_game_sub(char *arg0) {
    *(u8 *)(arg0 + 0x41) = 0;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s32 *)(arg0 + 0x48) = 1;
    PMF pm = &C::v5;
    if (pm) {
        *(PMF *)(arg0 + 0x4C) = pm;
    }
}
}
