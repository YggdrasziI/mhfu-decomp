/* unit_09B9E4A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E4A0_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern void func_09B9DB60_game_task(char *);
extern void func_09B9DF68_game_task(char *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B9E4A0_game_task(char *o) {
    switch (*(u8 *)(o + 0xD)) {
    case 0:
    case 1:
    default:
        func_09B9DB60_game_task(o);
        break;
    case 2:
    case 3:
        func_09B9DF68_game_task(o);
        break;
    }
    if (*(char **)(o + 0x84) != 0) {
        vec_copy((Vec *)(o + 0x40), (Vec *)(*(char **)(o + 0x84) + 0x20));
        *(s32 *)(*(char **)(o + 0x84) + 4) &= ~4;
    }
}
