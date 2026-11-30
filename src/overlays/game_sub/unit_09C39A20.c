/* unit_09C39A20: 0x09C39A20-0x09C3A220, overlay game_sub.ovl (ULES01213) */

/* func_09C39A20_game_sub (game_sub.ovl, ULES01213): tests on which side of
 * the three edges of a 2D triangle a point lies, by the sign of each edge
 * cross product; the two products are first made equal when their bit
 * patterns differ by one. Returns 0 outside, 1 or 2 inside depending on the
 * winding given by the sign of the last argument. Names are hypotheses.
 */

typedef unsigned int u32;
typedef int s32;
typedef float f32;

typedef struct Vec2 {
    f32 x;
    f32 y;
} Vec2;

static inline f32 edge(Vec2 *a, Vec2 *b, Vec2 *p) {
    f32 r;
    f32 l;
    u32 il;
    u32 ir;

    l = (b->x - a->x) * (p->y - a->y);
    r = (p->x - a->x) * (b->y - a->y);
    il = *(u32 *)&l;
    ir = *(u32 *)&r;
    if ((f32)il == 1.0f + (f32)ir) {
        l = r;
    }
    if ((f32)il == (f32)ir - 1.0f) {
        l = r;
    }
    return l - r;
}

s32 func_09C39A20_game_sub(Vec2 *a, Vec2 *b, Vec2 *c, Vec2 *p, f32 s) {
    if (s == 0.0f) {
        return 0;
    }
    if (s < 0.0f) {
        if (edge(a, b, p) > 0.0f) {
            return 0;
        }
        if (edge(b, c, p) > 0.0f) {
            return 0;
        }
        if (edge(c, a, p) > 0.0f) {
            return 0;
        }
        return 1;
    }
    if (edge(a, b, p) < 0.0f) {
        return 0;
    }
    if (edge(b, c, p) < 0.0f) {
        return 0;
    }
    if (edge(c, a, p) < 0.0f) {
        return 0;
    }
    return 2;
}
