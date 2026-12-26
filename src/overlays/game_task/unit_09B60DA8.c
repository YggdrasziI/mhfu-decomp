/* unit_09B60DA8: 0x09B60DA8-0x09B60E90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60DA8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B60DA8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern void func_09C9BAF0(char *p, s32 b, f32 f);

#define G_H1C (D_089CC438->unk1C)

void func_09B60DA8_game_task(Unk09AC46B0 *p, s16 id) {
    switch (id) {
    case 0x3E9:
    case 0x3EA:
    case 0x3EB:
    case 0x3EC:
    case 0x3ED:
    case 0x3EF:
    case 0x3F2:
    case 0x3F3:
    case 0x3F6:
    case 0x3F9:
        if ((s32)((p->unk638 & 0x20) != 0) != 0) {
            if (G_H1C % 0x2D == 0) {
                func_09C9BAF0((char *)p, 0xD, 0.4f * p->unk220.x);
            }
        }
        break;
    }
}
