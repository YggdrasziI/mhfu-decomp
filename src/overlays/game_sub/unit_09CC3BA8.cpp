/* unit_09CC3BA8: 0x09CC3BA8-0x09CC3C30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3BA8_game_sub.
 */

/* unit_09CC3BA8: func_09CC3BA8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the words at +0x40, +0x44 and +0x48, calls the fifth virtual
 * function (vtable slot offset 0x18), then stores a constant pointer to a
 * VIRTUAL member at +0x1C: the compiler emits {0, 0x18, 0} (this delta,
 * vtable slot offset, vptr offset) in the unit's .data, 12 bytes at
 * 0x09CF8DA0, with no relocation. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */

typedef int s32;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {

void func_09CC3BA8_game_sub(C *arg0) {
    *(s32 *)((char *)arg0 + 0x40) = 0;
    *(s32 *)((char *)arg0 + 0x44) = 0;
    *(s32 *)((char *)arg0 + 0x48) = 0;
    arg0->v4();
    PMF pm = &C::v4;
    if (pm) {
        *(PMF *)((char *)arg0 + 0x1C) = pm;
    }
}
}
