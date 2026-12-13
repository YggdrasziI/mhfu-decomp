/* unit_09B629A8: 0x09B629A8-0x09B629F0, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B629A8_game_task.
 */

/* func_09B629A8_game_task: constructor-like initialiser. Stores the
 * vtable-like word D_089BD22C then D_089BD23C at +0x0, clears +0x30 and
 * clears the pointer to member at +0x34 from __ptmf_null; returns arg0.
 * C++ for the pointer-to-member copy.
 */

typedef int s32;

struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {
extern char D_089BD22C[];
extern char D_089BD23C[];
}

extern "C" char *func_09B629A8_game_task(char *arg0) {
    *(char **)arg0 = D_089BD22C;
    *(char **)arg0 = D_089BD23C;
    *(s32 *)(arg0 + 0x30) = 0;
    *(PMF *)(arg0 + 0x34) = 0;
    return arg0;
}
