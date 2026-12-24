/* unit_09AD7750: 0x09AD7750-0x09AD7868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7750_game_task.
 */
#include "unk_stage.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;

extern void func_09AD7C88_game_task(char *);
extern void func_09C6F4B8(f32 *, s32, f32);

/* func_09AD7750_game_task (game_task.ovl, ULES01213)
 *
 * Counts down the timer at 0x632 of the object `o` (hypothesis): clamps
 * the byte at 0x631 to the halfword at 0x16 of its table entry, ends the
 * object through func_09AD7C88_game_task, and every 64 frames spawns an
 * effect above the entry position with a size growing with the timer.
 */
void func_09AD7750_game_task(char *o) {
    Unk09A4F060_4 *e;
    f32 *pos;
    f32 v[4];
    f32 s;

    if (*(s8 *)(o + 0x630) == -1) {
        return;
    }
    e = &D_09A4F060->unk4[*(s8 *)(o + 0x630)];
    pos = &e->unk0;
    if (*(s8 *)(o + 0x631) > e->unk12) {
        *(s8 *)(o + 0x631) = e->unk12;
        if (*(s8 *)(o + 0x631) <= 0) {
            func_09AD7C88_game_task(o);
            return;
        }
    }
    if (--*(s16 *)(o + 0x632) <= 0) {
        func_09AD7C88_game_task(o);
        return;
    }
    if ((*(s16 *)(o + 0x632) & 0x3F) == 0) {
        v[0] = pos[0];
        v[1] = 20.0f + pos[1];
        v[2] = pos[2];
        if (*(s16 *)(o + 0x632) < 900) {
            s = 0.2f + 0.3f * (*(s16 *)(o + 0x632) / 900.0f);
        } else {
            s = 0.5f;
        }
        func_09C6F4B8(v, 0x15, s);
    }
}
