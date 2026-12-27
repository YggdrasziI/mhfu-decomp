/* unit_09C85A58: 0x09C85A58-0x09C85AEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85A58_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09C85A58_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C85C68_game_sub(s32);

void func_09C85A58_game_sub(char *arg0, s16 arg1, s32 arg2, u8 arg3, f32 arg4) {
    Unk09D19760_19030_0 *p;

    if (arg0 == 0) {
        return;
    }
    if ((u8)func_08865BAC((UnkObj_A *)arg0) == 0) {
        return;
    }
    p = (Unk09D19760_19030_0 *)func_09C85C68_game_sub(arg2);
    if (p != 0) {
        p->unk2A = *(s32 *)(arg0 + 0x1F4) >> 8;
        p->unk2B = arg3;
        p->unk3A = arg1;
        *(char * *)&p->unkC = arg0;
        *(f32 *)((char *)p + 0x64) = arg4;
    }
}
