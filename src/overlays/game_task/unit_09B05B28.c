/* unit_09B05B28: 0x09B05B28-0x09B05D98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05B28_game_task.
 * The switch has no default: an out-of-range selector reads through an
 * uninitialised pointer, as in the original.
 */

/* func_09B05B28_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v[3];
} Key;

typedef struct Track {
    f32 time;   /* 0x00 */
    f32 end;    /* 0x04 */
    f32 len;    /* 0x08 */
    s16 idx;    /* 0x0C */
    s16 done;   /* 0x0E */
    f32 d[3];   /* 0x10 */
    Key *keys;  /* 0x1C */
} Track;

extern Track D_09C12530_game_task;
extern Track D_09C12570_game_task;

void func_09B05B28_game_task(char *obj, s8 sel) {
    Track *p;
    Key *k;
    f32 r;
    f32 t;

    switch (sel) {
    case 0:
        p = &D_09C12530_game_task;
        break;
    case 1:
        p = &D_09C12570_game_task;
        break;
    }
    if (p->keys == 0 || p->done == 1) {
        return;
    }
    p->time += 1.0f;
    if (p->time < p->end) {
        *(f32 *)(obj + 0x240) = p->d[0] * (1.0f / p->len);
        *(f32 *)(obj + 0x244) = p->d[1] * (1.0f / p->len);
        *(f32 *)(obj + 0x248) = p->d[2] * (1.0f / p->len);
        return;
    }
    r = p->time - p->end;
    k = p->keys;
    if (0.0f == r) {
        *(f32 *)(obj + 0x240) = p->d[0] * (1.0f / p->len);
        *(f32 *)(obj + 0x244) = p->d[1] * (1.0f / p->len);
        *(f32 *)(obj + 0x248) = p->d[2] * (1.0f / p->len);
    } else {
        *(f32 *)(obj + 0x240) = p->d[0] * (r / p->len);
        *(f32 *)(obj + 0x244) = p->d[1] * (r / p->len);
        *(f32 *)(obj + 0x248) = p->d[2] * (r / p->len);
    }
    p->idx++;
    p->end = t = k[p->idx + 1].t;
    if (-1.0f == t) {
        p->done = 1;
        return;
    }
    p->end = t / 2.0f;
    p->len = p->end - k[p->idx].t / 2.0f;
    p->d[0] = k[p->idx + 1].v[0] - k[p->idx].v[0];
    p->d[1] = k[p->idx + 1].v[1] - k[p->idx].v[1];
    p->d[2] = k[p->idx + 1].v[2] - k[p->idx].v[2];
    if (r > 0.0f) {
        *(f32 *)(obj + 0x240) = p->d[0] * (r / p->len);
        *(f32 *)(obj + 0x244) = p->d[1] * (r / p->len);
        *(f32 *)(obj + 0x248) = p->d[2] * (r / p->len);
    }
}
