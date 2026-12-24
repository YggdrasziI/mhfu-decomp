/* unit_09A61A98: 0x09A61A98-0x09A61B78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A61A98_game_task.
 */
#include "unk_result.h"
#include "unk_game.h"

/* func_09A61A98_game_task: a two-step state machine (state at +0x34) that
 * ends by setting the next step at +0x4, tested by __ptmf_test.
 */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09BB73C0_game_task;
extern f32 D_09BB73C8_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A62CB4 *D_08A62CB4;
extern s32 __ptmf_test(f32 *);
extern s32 func_08874C58(Unk08A62CB4 *);

void func_09A61A98_game_task(char *arg0) {
    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        *(s16 *)((char *)D_089CC438 + 0x6AF0E) = 0;
        D_08A62CB4->unkA0 = 0;
        D_08A62CB4->unkC4 = 0;
        *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
        break;
    case 1:
        if ((u8)func_08874C58(D_08A62CB4) == 1) {
            F3 sp14;

            *(s32 *)(arg0 + 0x34) = 0;
            sp14.a = D_09BB73C0_game_task.a;
            sp14.b = D_09BB73C0_game_task.b;
            sp14.c = D_09BB73C8_game_task;
            if (__ptmf_test((f32 *)&sp14) != 0) {
                *(F3 *)(arg0 + 0x4) = sp14;
            }
        }
        break;
    }
}
