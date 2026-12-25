/* unit_09C3D200: 0x09C3D200-0x09C3D3E8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3D200_game_sub.
 */

/* func_09C3D200_game_sub: for each axis of the vector v, grows the
 * positive extent (pos + posExtra, rows 0x00/0x20) or the negative one
 * (neg + negExtra, rows 0x10/0x30) to reach v, the first part clamped
 * to r and the rest put in the extra row. The first argument is unused. */

typedef int s32;
typedef float f32;

typedef struct {
    f32 pos[4];      /* 0x00 */
    f32 neg[4];      /* 0x10 */
    f32 posExtra[4]; /* 0x20 */
    f32 negExtra[4]; /* 0x30 */
} Extents;

void func_09C3D200_game_sub(f32 r, char *unused, f32 *v, Extents *e)
{
    if (v[0] >= 0.0f) {
        if (e->pos[0] + e->posExtra[0] < v[0]) {
            if (v[0] <= r) {
                e->pos[0] = v[0];
            } else {
                e->pos[0] = r;
                e->posExtra[0] = v[0] - r;
            }
        }
    } else {
        if (e->neg[0] + e->negExtra[0] > v[0]) {
            if (-v[0] <= r) {
                e->neg[0] = v[0];
            } else {
                e->neg[0] = -r;
                e->negExtra[0] = v[0] + r;
            }
        }
    }
    if (v[1] >= 0.0f) {
        if (e->pos[1] + e->posExtra[1] < v[1]) {
            if (v[1] <= r) {
                e->pos[1] = v[1];
            } else {
                e->pos[1] = r;
                e->posExtra[1] = v[1] - r;
            }
        }
    } else {
        if (e->neg[1] + e->negExtra[1] > v[1]) {
            if (-v[1] <= r) {
                e->neg[1] = v[1];
            } else {
                e->neg[1] = -r;
                e->negExtra[1] = v[1] + r;
            }
        }
    }
    if (v[2] >= 0.0f) {
        if (e->pos[2] + e->posExtra[2] < v[2]) {
            if (v[2] <= r) {
                e->pos[2] = v[2];
            } else {
                e->pos[2] = r;
                e->posExtra[2] = v[2] - r;
            }
        }
    } else {
        if (e->neg[2] + e->negExtra[2] > v[2]) {
            if (-v[2] <= r) {
                e->neg[2] = v[2];
            } else {
                e->neg[2] = -r;
                e->negExtra[2] = v[2] + r;
            }
        }
    }
}
