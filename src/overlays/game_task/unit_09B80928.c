/* unit_09B80928: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80928_game_task.
 */
/* Point of the segment +0x50 .. +0x40 at the height +0x11C. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09B80928_game_task(char *self, Vec *out) {
    f32 d = *(f32 *)(self + 0x44) - *(f32 *)(self + 0x54);
    f32 t;
    f32 z;

    if (abs_vfpu(d) < 0.0001f) {
        out->x = *(f32 *)(self + 0x40);
        out->y = *(f32 *)(self + 0x44);
        out->z = *(f32 *)(self + 0x48);
    } else if (*(f32 *)(self + 0x11C) > *(f32 *)(self + 0x54)) {
        out->x = *(f32 *)(self + 0x50);
        out->y = *(f32 *)(self + 0x54);
        out->z = *(f32 *)(self + 0x58);
    } else {
        t = (*(f32 *)(self + 0x11C) - *(f32 *)(self + 0x54)) / d;
        z = t * (*(f32 *)(self + 0x48) - *(f32 *)(self + 0x58));
        out->x = *(f32 *)(self + 0x50) + t * (*(f32 *)(self + 0x40) - *(f32 *)(self + 0x50));
        out->y = *(f32 *)(self + 0x11C);
        out->z = *(f32 *)(self + 0x58) + z;
    }
}
