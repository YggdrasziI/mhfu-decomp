/* unit_09B693F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B693F0_game_task.
 * Sets up the object at p from the source object at +0xC of a and the three
 * floats at +0x10 of a, then links p at the head of the list at +0x502C of
 * D_09C18FD0_game_task (+0x5030 last added, +0x5034 count).
 * Offsets are raw.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

void func_09B693F0_game_task(char *p, char *a, s32 arg2)
{
    char *o = *(char **)(a + 0xC);
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 1;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(f32 *)(p + 0x40) = *(f32 *)(a + 0x10);
    *(f32 *)(p + 0x44) = *(f32 *)(a + 0x14);
    *(f32 *)(p + 0x48) = *(f32 *)(a + 0x18);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    *(u8 *)(p + 0x89) = 1;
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
