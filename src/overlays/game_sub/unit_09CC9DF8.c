/* unit_09CC9DF8: 0x09CC9DF8-0x09CC9E70, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC9DF8_game_sub.
 */
#include "unk_nodes.h"

/* func_09CC9DF8_game_sub: 0x09CC9DF8-0x09CC9E6C, overlay game_sub.ovl (ULES01213)
 * Sets a halfword to 300, then copies a pointer to member read from data
 * (12 bytes, copied through float registers) when __ptmf_test accepts it.
 */

typedef short s16;
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09CF9058_game_sub;
extern f32 D_09CF9060_game_sub;
extern s32 __ptmf_test(f32 *);

void func_09CC9DF8_game_sub(Unk089BACBC *arg0) {
    F3 sp14;

    *(s16 *)((char *)arg0 + 0x38) = 0x12C;
    sp14.a = D_09CF9058_game_sub.a;
    sp14.b = D_09CF9058_game_sub.b;
    sp14.c = D_09CF9060_game_sub;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(F3 *)&arg0->unk1C[0] = sp14;
    }
}
