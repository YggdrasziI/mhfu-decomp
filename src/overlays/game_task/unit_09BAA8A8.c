/* unit_09BAA8A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAA8A8_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CBBE4;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern s32 func_08864408(float, char *, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);

static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BAA8A8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_088D5C74(p, 0x580, 4, 0);
        func_08812F90(D_089CBBE4, 0, p);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        return;
    case 1:
        break;
    }
    if (*(u8 *)(p + 0x1D6) != 0) {
        if ((u8)func_08864408(32.0f, p + 0x80, 0) != 0) {
            func_09A67778_game_task(p, 1, 0x10, 0xC);
        }
    } else if ((u8)in_frames(p, 14.0f, 50.0f) && *(u8 *)(p + 0x1D6) == 0 && (s32)((*(u32 *)(p + 0x614) & 1) != 0) == 0) {
        if (*(s32 *)(p + 0x1120) == 1 || *(s32 *)(p + 0x1120) == 2 || *(s32 *)(p + 0x1120) == 3) {
            *(u8 *)(p + 0x1D6) = 1;
        }
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 6, 0);
    }
}
