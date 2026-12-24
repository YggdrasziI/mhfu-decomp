/* unit_09AC1358: 0x09AC1358-0x09AC1388, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1358_game_task.
 */
#include "unk_objects.h"

/* func_09AC1358_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AB9070_game_task(UnkObj_A *, Vec *);

s32 func_09AC1358_game_task(char *o, s32 r) {
    func_09AB9070_game_task((UnkObj_A *)o, (Vec *)(o + 0x5D0));
    return r;
}
