/* unit_09BAD868: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD868_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x410];
    s32 f410;
    char pad414[0x484 - 0x414];
    s32 f484;
    char pad488[0x1120 - 0x488];
    s32 f1120;
} Obj;

static inline u8 is_guarding(Obj *p) {
    s32 flags = p->f484;

    if ((s32)((p->f410 & 8) != 0) == 1 && (flags & 0x200)) {
        return 1;
    }
    return 0;
}

s32 func_09BAD868_game_task(Obj *p) {
    s32 kind = p->f1120;

    if (kind == 2 || kind == 3) {
        return kind == 2 ? 1 : 3;
    }
    if (is_guarding(p)) {
        return 4;
    }
    if (kind == 1) {
        return 0xA;
    }
    return 0;
}
