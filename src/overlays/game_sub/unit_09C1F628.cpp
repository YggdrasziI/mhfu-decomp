/* unit_09C1F628: 0x09C1F628-0x09C1F6B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F628_game_sub.
 * NonMatching: kept in assembly in the image, compiled for the report only.
 * Every instruction matches; the pointer-to-member constant the compiler
 * emits for &C::m must become D_09CD0568_game_sub (12 bytes, {0, -1,
 * func_09C1F8A0_game_sub}) before the unit can be linked.
 */

/* unit_09C1F628: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F628_game_sub.
 * The pointer to member is a local initialised from a constant
 * (0x09CD0568, 12 bytes: {0, -1, 0x09C1F8A0}); the compiler emits the test
 * (__ptmf_test) and the copy itself.
 */

typedef int s32;
typedef unsigned char u8;
struct C { void m(); };
typedef void (C::*PMF)();
extern "C" {
extern char *D_09B22D70;
void func_09C1F628_game_sub(char *arg0) {
    *(u8 *)(D_09B22D70 + 0x8) = 1;
    *(s32 *)(D_09B22D70 + 0x0) = 0x3F;
    PMF pm = &C::m;
    if (pm) {
        *(PMF *)(arg0 + 0x308) = pm;
    }
}
}
