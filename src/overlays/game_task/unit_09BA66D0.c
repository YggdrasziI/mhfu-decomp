/* unit_09BA66D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA66D0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09A8B418_game_task(Unk09A652A0 *);
extern void func_09A6A270_game_task(Unk09A652A0 *, s32);
extern void func_09BA62B0_game_task(Unk09A652A0 *);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

void func_09BA66D0_game_task(Unk09A652A0 *o) {
    func_09A8B418_game_task((Unk09A652A0 *)o);
    if (is_local(o) == 1) {
        o->unk414++;
        if (o->unk414 >= 2) {
            func_09A6A270_game_task(o, -1);
        }
    }
    func_09BA62B0_game_task((Unk09A652A0 *)o);
}
