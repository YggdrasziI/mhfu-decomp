/* unit_09BA4240: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4240_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))



void func_09BA4240_game_task(char *p) {
    if (S8(p, 0x67E) == 0) {
        U8(p, 0x1A8) = 0;
        U8(p, 0x1A9) = 0;
        return;
    }
    U8(p, 0x1A8) = 0;
    U8(p, 0x1A9) = 1;
    S16(p, 0x1B8) = 0x580;
    if (S8(p, 0x67E) > 0) {
        S16(p, 0x1BA) = 0x5E5;
        S16(p, 0x1B0) = S8(p, 0x67E);
        S16(p, 0x1B2) = S8(p, 0x67E);
    } else {
        S16(p, 0x1BA) = 0x5E6;
        S16(p, 0x1B0) = -S8(p, 0x67E);
        S16(p, 0x1B2) = -S8(p, 0x67E);
    }
    if (U16(p, 0x1B0) > 0x64) {
        U16(p, 0x1B0) = 0x64;
    }
    if (U16(p, 0x1B2) > 0x64) {
        U16(p, 0x1B2) = 0x64;
    }
}
