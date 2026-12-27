/* unit_09AB2DD8: 0x09AB2DD8-0x09AB2E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2DD8_game_task.
 */
#include "unk_quest.h"
#include "unk_monsters.h"

/* func_09AB2DD8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C121B0 *D_09C121B0_game_task;

extern void *memset(void *, int, unsigned int);
extern char *func_09AB2958_game_task(Unk09C121B0 *, Unk08A62C7C_768_0 *);

char *func_09AB2DD8_game_task(Unk09C121B0 *p, u8 type, f32 *pos, s32 rot) {
    Unk08A62C7C_768_0 prm;

    memset(&prm, 0, sizeof(Unk08A62C7C_768_0));
    prm.unk0 = type;
    prm.unk20[0] = pos[0];
    prm.unk20[1] = pos[1];
    prm.unk20[2] = pos[2];
    prm.unk32 = -1;
    prm.unk2C = -1;
    prm.unk30 = 100;
    prm.unk1C = rot;
    return func_09AB2958_game_task(D_09C121B0_game_task, &prm);
}
