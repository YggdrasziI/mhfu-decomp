/* unit_09B15170: func_09B15170_game_task, overlay game_task.ovl (ULES01213)
 * Unless the bytes at +0x298/+0x299 are 2/14, and only when the halfword at
 * +0x1C of D_089CC438 is a multiple of 19: fills a stack vector with
 * func_08865F24 and calls func_09ACB3E0_game_task with the D_089AA1C8 /
 * D_089AB79C bytes of the type byte at +0x1E8.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09B15170_game_task(Unk09AC46B0 *p, s32 a, s32 b);
}

void func_09B15170_game_task(Unk09AC46B0 *p, s32 a, s32 b) {
    Vec v;

    if (p->unk298 == 2 && p->unk299 == 14) {
        return;
    }
    if (D_089CC438->unk1C % 19 == 0) {
        func_08865F24(p, &v, b);
        func_09ACB3E0_game_task(p, a, D_089AA1C8[p->unk1E8],
                                func_08866284(p), b, &v,
                                D_089AB79C[p->unk1E8]);
    }
}
