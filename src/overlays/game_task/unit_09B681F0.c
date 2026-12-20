/* unit_09B681F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B681F0_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern s32 func_088D6A1C(char *, u8);

static inline u8 flag_800(char *o) {
    return (*(u32 *)(o + 0x111C) & 0x800) != 0;
}

void func_09B681F0_game_task(char *p, char *o, s32 arg2, s32 arg3)
{
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(u16 *)(p + 0xD0) = *(u16 *)(o + 0x322);
    *(u8 *)(p + 0x8A) = *(u8 *)(o + 0x55C);
    *(u8 *)(p + 0x8B) = arg3;
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(s32 *)(p + 0x9C) = *(s32 *)(o + 0x1FC);
    *(f32 *)(p + 0x40) = *(f32 *)(o + 0x200);
    *(f32 *)(p + 0x44) = *(f32 *)(o + 0x204);
    *(f32 *)(p + 0x48) = *(f32 *)(o + 0x208);
    *(f32 *)(p + 0x4C) = *(f32 *)(o + 0x20C);
    *(u8 *)(p + 0x89) = 0;
    if ((u8)func_088D6A1C(o, 0xBD) == 1 && flag_800(o) == 1) {
        *(u8 *)(p + 0x89) = 1;
    }
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    g = D_09C18FD0_game_task;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}
