/* unit_09AB2DD8: 0x09AB2DD8-0x09AB2E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2DD8_game_task.
 */
#include "unk_monsters.h"

/* func_09AB2DD8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    s16 type;
    s16 h2;
    char pad_4[0x18];
    s32 rot;
    f32 x, y, z;
    s16 h2C;
    s16 pad_2E;
    s16 h30;
    s16 h32;
    char pad_34[0x8];
} Param;

extern Unk09C121B0 *D_09C121B0_game_task;

extern void *memset(void *, int, unsigned int);
extern char *func_09AB2958_game_task(Unk09C121B0 *, Param *);

char *func_09AB2DD8_game_task(Unk09C121B0 *p, u8 type, f32 *pos, s32 rot) {
    Param prm;

    memset(&prm, 0, sizeof(Param));
    prm.type = type;
    prm.x = pos[0];
    prm.y = pos[1];
    prm.z = pos[2];
    prm.h32 = -1;
    prm.h2C = -1;
    prm.h30 = 100;
    prm.rot = rot;
    return func_09AB2958_game_task(D_09C121B0_game_task, &prm);
}
