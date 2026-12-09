/* unit_09B00D50: 0x09B00D50-0x09B00E60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00D50_game_task.
 */

/* func_09B00D50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09ACD460_game_task(char *arg0, void *arg1);
extern void func_09B049F0_game_task(char *);

void func_09B00D50_game_task(char *p) {
    Vec v;
    f32 f;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 300;
        if (*(u16 *)(p + 0x324) != 0x3F5) {
            func_09AC5228_game_task(p, 13, 0, 0);
        }
        if (*(u8 *)(p + 0x544) == 1) {
            *(u16 *)(p + 0x27C) |= 0x80;
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            *(s32 *)(p + 0x1F4) += (s16)(u16)((s16)func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - *(s32 *)(p + 0x1F4)) / 16;
        }
        func_09ACD460_game_task(p, &v);
        f = *(f32 *)(p + 0x76C) - v.z;
        *(f32 *)(p + 0x76C) = f;
        if (f <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B049F0_game_task(p);
        }
        break;
    }
}
