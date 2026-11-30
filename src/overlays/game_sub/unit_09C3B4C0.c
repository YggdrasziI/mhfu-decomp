/* unit_09C3B4C0: 0x09C3B4C0-0x09C3B61C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B4C0_game_sub.
 */

/* func_09C3B4C0_game_sub: scales pos[0] and pos[2] by the floats at p + 0x218
 * and p + 0x21C into cell indices, then stores the pair of neighbouring cells
 * (bytes p + 0x8D0..0x8D3) on the side of each cell centre the position lies,
 * clamped to the counts read from the record at p + 0x210. */
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u32 w;
    u32 h;
    u32 nx;
    u32 ny;
} Grid;

void func_09C3B4C0_game_sub(char *p, f32 *pos)
{
    s16 x;
    s16 y;
    Grid *g = *(Grid **)(p + 0x210);

    x = (s16)(pos[0] * *(f32 *)(p + 0x218));
    if (pos[0] < (f32)(x * g->w + (g->w >> 1))) {
        if (x > 0) {
            *(u8 *)(p + 0x8D0) = x - 1;
            *(u8 *)(p + 0x8D2) = x;
        } else {
            *(u8 *)(p + 0x8D2) = 0;
            *(u8 *)(p + 0x8D0) = 0;
        }
    } else {
        *(u8 *)(p + 0x8D0) = x;
        *(u8 *)(p + 0x8D2) = x + 1;
    }
    if (*(u8 *)(p + 0x8D2) >= g->nx - 1) {
        *(u8 *)(p + 0x8D2) = g->nx - 1;
    }

    y = (s16)(pos[2] * *(f32 *)(p + 0x21C));
    if (pos[2] < (f32)(y * g->h + (g->h >> 1))) {
        if (y > 0) {
            *(u8 *)(p + 0x8D1) = y - 1;
            *(u8 *)(p + 0x8D3) = y;
        } else {
            *(u8 *)(p + 0x8D3) = 0;
            *(u8 *)(p + 0x8D1) = 0;
        }
    } else {
        *(u8 *)(p + 0x8D1) = y;
        *(u8 *)(p + 0x8D3) = y + 1;
    }
    if (*(u8 *)(p + 0x8D3) >= g->ny - 1) {
        *(u8 *)(p + 0x8D3) = g->ny - 1;
    }
}
