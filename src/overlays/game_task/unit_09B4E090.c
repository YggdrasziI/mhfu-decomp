/* unit_09B4E090: 0x09B4E090-0x09B4E128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E090_game_task.
 * Sets up the motion block at 0x790 from bits 8-9 of the halfword at 0x322
 * and the floats at 0x204 / 0x2CC (names are hypotheses). The floats are
 * read inside the conditions: with locals the compare is scheduled early.
 */

typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Motion {
    f32 pad0[2];
    f32 x;
    f32 c;
    f32 d;
    f32 scale;
    f32 e;
} Motion;

void func_09B4E090_game_task(char *self) {
    Motion *m = (Motion *)(self + 0x790);
    u16 flags = *(u16 *)(self + 0x322);
    f32 v = (f32)(-15 - ((flags >> 8) & 3) * 3);

    if (*(f32 *)(self + 0x204) > *(f32 *)(self + 0x2CC) + 300.0f) {
        v = -v;
    } else if (*(f32 *)(self + 0x204) > *(f32 *)(self + 0x2CC) + 60.0f) {
        if (flags & 0x8000) {
            v = -v;
        }
    }
    m->x = v;
    m->d = 0.0f;
    m->c = 0.0f;
    m->scale = 1.0f;
    m->e = 0.0f;
}
