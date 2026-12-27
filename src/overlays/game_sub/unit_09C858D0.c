/* unit_09C858D0: 0x09C858D0-0x09C85948, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C858D0_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09C858D0_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 func_08865BAC(UnkObj_A *);
extern void *func_09C85C68_game_sub(s32);

void func_09C858D0_game_sub(UnkObj_A *arg0, s16 arg1, s32 arg2, f32 arg3) {
    Unk09D19760_19030_0 *p;

    if (arg0 != 0 && (u8)func_08865BAC(arg0) != 0) {
        p = func_09C85C68_game_sub(arg2);
        if (p != 0) {
            p->unk3A = arg1;
            *(void * *)&p->unkC = arg0;
            *(f32 *)((u8 *)p + 0x64) = arg3;
        }
    }
}
