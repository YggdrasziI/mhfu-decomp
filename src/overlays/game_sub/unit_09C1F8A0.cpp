/* unit_09C1F8A0: 0x09C1F8A0-0x09C1F918, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F8A0_game_sub.
 */

/* func_09C1F8A0_game_sub: 0x09C1F8A0-0x09C1F914, overlay game_sub.ovl (ULES01213)
 * Resets two flags, then stores a pointer to member read from data.
 */

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09CD0578_game_sub;
extern f32 D_09CD0580_game_sub;
extern s32 __ptmf_test(f32 *);

void func_09C1F8A0_game_sub(char *arg0) {
    F3 sp14;

    *(arg0 + 0x150) = 0;
    *(arg0 + 0x157) = 0;
    sp14.a = D_09CD0578_game_sub.a;
    sp14.b = D_09CD0578_game_sub.b;
    sp14.c = D_09CD0580_game_sub;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(arg0 + 0x308) = *(PMF *)&sp14;
    }
}

}
