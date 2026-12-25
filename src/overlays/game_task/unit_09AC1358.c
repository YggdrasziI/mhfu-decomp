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

extern void func_09AB9070_game_task(Unk09AC46B0 *, Vec *);

char *func_09AC1358_game_task(Unk09AC46B0 *o, char *r) {
    func_09AB9070_game_task(o, (Vec *)((char *)o + 0x5D0));
    return r;
}
