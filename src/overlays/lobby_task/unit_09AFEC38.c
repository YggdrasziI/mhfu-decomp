/* unit_09AFEC38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEC38_lobby_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void *func_08897BD8(Vec *, Vec *, Vec *);

void func_09AFEC38_lobby_task(char *o) {
    f32 t;
    f32 d;

    if (*(f32 *)(o + 0x54) < -10.0f) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    func_08897BD8((Vec *)(o + 0x60), (Vec *)(o + 0x60), (Vec *)(o + 0x70));
    t = 9.8f * (f32)(*(u16 *)(o + 0x3C) * *(u16 *)(o + 0x3C)) / 60.0f;
    d = t - *(f32 *)(o + 0x44);
    *(f32 *)(o + 0x54) -= d;
    *(f32 *)(o + 0x44) = t;
}
