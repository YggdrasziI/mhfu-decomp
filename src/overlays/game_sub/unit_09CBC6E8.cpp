/* unit_09CBC6E8: 0x09CBC6E8-0x09CBC778, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC6E8_game_sub.
 */

/* func_09CBC6E8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: sets 0x4..0xC, then stores the pointer to member {0, 0x14, 0}
 * (D_09CF8608_game_sub + D_09CF8610_game_sub, 12 bytes of .data: a virtual member,
 * fourth slot) at 0x1C when non-null, and the second argument at 0x34.
 * C is a placeholder class; field names are hypotheses. Same shape as func_09CBB970_game_sub and
 * func_09CBA4E0_game_sub.
 */
typedef int s32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

extern "C" {

void func_09CBC6E8_game_sub(char *o, s32 a1) {
    *(s32 *)(o + 0x4) = 3;
    *(s32 *)(o + 0x8) = 0;
    *(s32 *)(o + 0xC) = 0;
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
    *(s32 *)(o + 0x34) = a1;
}

}
