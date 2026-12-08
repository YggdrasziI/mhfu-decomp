/* unit_09ADF8A8: 0x09ADF8A8-0x09ADF958, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADF8A8_game_task.
 *
 * NonMatching (98.41 %): the code is the same, only relocation names
 * differ. D_09C12308_game_task is one 0x20-byte record (the `seh` of the
 * zero just stored to the index only appears with member access), while
 * splat names its fields as their own bss symbols (D_09C12310 to
 * D_09C12324). The image keeps the assembly piece text_09ADF8A8; this
 * file is compiled for the report only.
 */

/* func_09ADF8A8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef signed char s8;
typedef short s16;
typedef float f32;

typedef struct Seg {
    f32 a, b, c;
    s16 idx, d;
    f32 e, f, g;
    f32 *tbl;
} Seg;

extern f32 *D_09BD4118_game_task[];
extern Seg D_09C12308_game_task;

void func_09ADF8A8_game_task(void *a0, s8 a1) {
    Seg *s = &D_09C12308_game_task;
    f32 *p;

    s->tbl = D_09BD4118_game_task[a1];
    s->idx = 0;
    p = s->tbl + s->idx * 4;
    s->a = p[0] / 2.0f;
    s->b = p[4] / 2.0f;
    s->c = s->b - s->a;
    s->e = p[5] - p[1];
    s->f = p[6] - p[2];
    s->g = p[7] - p[3];
    s->d = 0;
}
