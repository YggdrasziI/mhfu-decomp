/* unit_09AACAE0: 0x09AACAE0-0x09AACB88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACAE0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_09A70210_game_task(Unk09A652A0 *);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern void func_09AACC58_game_task(char *);
extern void func_09C60CA0(char *, s32, s32, s32, Vec *, f32);
void func_09AACAE0_game_task(Unk09A652A0 *p, u8 arg);
}

/* func_09AACAE0_game_task: checks flag 0x4A, then starts an action with
 * the given argument. Names are hypotheses. */
void func_09AACAE0_game_task(Unk09A652A0 *p, u8 arg)
{
    if ((u8)func_088D6A1C(p, 0x4A) == 1) {
        if ((u8)func_09A70210_game_task((Unk09A652A0 *)(char *)p) == 0) {
            func_09A6A638_game_task((Unk09A652A0 *)(char *)p, 0x4B);
        }
    } else {
        func_09AACC58_game_task((char *)p);
    }
    func_09C60CA0((char *)p, 0, arg, 10, 0, 4.0f);
    func_088D5C74(p, 0x192, 4, 0);
}
