/* unit_09B80AF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80AF8_game_task.
 */
/* Colour of a key table at t, interpolated per byte between the keys around
 * it (as func_088522CC, but nothing is written past the last key). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    s32 key;
    u32 color;
} Key;

void func_09B80AF8_game_task(char *arg0, Key *p, s32 t, u32 *out) {
    s32 k, n;

    for (;;) {
        k = p->key;
        if (k == -1) break;
        if (t == k) {
            *out = p->color;
            return;
        }
        n = p[1].key;
        if (k < t && t < n) {
            float f = (float)(t - k) / (float)(n - k);
            u8 b0 = p->color & 0xFF;
            u8 g0 = (p->color >> 8) & 0xFF;
            u8 r0 = (p->color >> 16) & 0xFF;
            u8 a0 = (p->color >> 24) & 0xFF;
            u8 b1 = p[1].color & 0xFF;
            u8 g1 = (p[1].color >> 8) & 0xFF;
            u8 r1 = (p[1].color >> 16) & 0xFF;
            u8 a1 = (p[1].color >> 24) & 0xFF;
            *out = ((u8)((u8)a0 + (u8)(u32)(f * ((float)a1 - (float)a0))) << 24)
                 | (((u8)((u8)r0 + (u8)(u32)(f * ((float)r1 - (float)r0))) << 16)
                 | ((u8)((u8)b0 + (u8)(u32)(f * ((float)b1 - (float)b0)))
                 | ((u8)((u8)g0 + (u8)(u32)(f * ((float)g1 - (float)g0))) << 8)));
            return;
        }
        p++;
    }
}
