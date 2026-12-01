/* unit_09C41468: 0x09C41468-0x09C41690, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C41468_game_sub.
 */

/*
 * func_09C41468_game_sub: clamp a box (two corners widened by a margin)
 * to a grid and store its cell bounds as bytes.
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u32 w;
    u32 h;
    u32 nx;
    u32 nz;
} Dims;

s32 func_09C41468_game_sub(char *p, f32 *a, f32 *b, Dims *d, f32 r)
{
    f32 xlo, xhi, xlim, zlo, zhi, zlim;

    if (a[0] < b[0]) {
        xlo = a[0] - r;
        xhi = b[0] + r;
    } else {
        xlo = b[0] - r;
        xhi = a[0] + r;
    }
    if (xhi < 8.0f) {
        return 0;
    }
    xlim = (f32)(d->w * d->nx) - 8.0f;
    if (xlo > xlim) {
        return 0;
    }
    if (a[2] < b[2]) {
        zlo = a[2] - r;
        zhi = b[2] + r;
    } else {
        zlo = b[2] - r;
        zhi = a[2] + r;
    }
    if (zhi < 8.0f) {
        return 0;
    }
    zlim = (f32)(d->h * d->nz) - 8.0f;
    if (zlo > zlim) {
        return 0;
    }
    if (xlo < 8.0f) {
        xlo = 8.0f;
    }
    if (xhi > xlim) {
        xhi = xlim;
    }
    if (zlo < 8.0f) {
        zlo = 8.0f;
    }
    if (zhi > zlim) {
        zhi = zlim;
    }
    *(u8 *)(p + 0x8D0) = (s32)(xlo * *(f32 *)(p + 0x218));
    *(u8 *)(p + 0x8D1) = (s32)(zlo * *(f32 *)(p + 0x21C));
    *(u8 *)(p + 0x8D2) = (s32)(xhi * *(f32 *)(p + 0x218));
    *(u8 *)(p + 0x8D3) = (s32)(zhi * *(f32 *)(p + 0x21C));
    if (*(u8 *)(p + 0x8D2) >= d->nx - 1) {
        *(u8 *)(p + 0x8D2) = d->nx - 1;
    }
    if (*(u8 *)(p + 0x8D3) >= d->nz - 1) {
        *(u8 *)(p + 0x8D3) = d->nz - 1;
    }
    return 1;
}
