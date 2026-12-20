/* unit_09AF2AC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2AC8_lobby_task.
 */

/* Submits the sprite when it is visible and at least 10 units in front of the camera. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;
extern s32 D_089CBFFC;
extern s32 func_0884CBD8(s32, s32, char *, char *, s32);

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

static inline f32 depth(Vec *v) {
    char *c = D_089CBBE4;
    return *(f32 *)(c + 0xBB8) +
           (v->z * *(f32 *)(c + 0xBA8) + (v->x * *(f32 *)(c + 0xB88) + v->y * *(f32 *)(c + 0xB98)));
}

void func_09AF2AC8_lobby_task(char *o) {
    if (*(u8 *)(o + 0x60) != 0) {
        Vec *v = (Vec *)(*(char **)(o + 0x44) + 0x10);
        if (depth(v) < -10.0f) {
            func_0884CBD8(D_089CBFFC, 7, *(char **)(o + 0x44), (char *)v, 0);
        }
    }
}
