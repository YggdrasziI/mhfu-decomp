/* unit_09B327F0: 0x09B327F0-0x09B32860, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B327F0_game_task.
 */
#include "unk_objects.h"

/* func_09B327F0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09ACD390_game_task(char *, s32, Vec *, f32);

/* func_09B327F0_game_task: picks an offset vector and an id from arg1 and
 * forwards them to func_09ACD390_game_task with the factor 1.6. */
void func_09B327F0_game_task(Unk09AC46B0 *p, u8 a1) {
    Vec v;
    s16 id;

    if (a1 != 1) {
        v.y = -55.0f;
        v.x = 0.0f;
        id = 0x12;
        v.z = 50.0f;
    } else {
        id = 1;
        v.y = -30.0f;
        v.x = 0.0f;
        v.z = 100.0f;
    }
    func_09ACD390_game_task((char *)p, (u8)id, &v, 1.6f);
}
