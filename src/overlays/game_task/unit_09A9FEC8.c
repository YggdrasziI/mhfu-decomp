/* unit_09A9FEC8: 0x09A9FEC8-0x09A9FF90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9FEC8_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A9FEC8_game_task(char *p) {
    s32 v;

    *(s16 *)(p + 0x2BA) = 2;
    *(u32 *)(p + 0x410) &= ~1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        *(s32 *)(p + 0x3F4) = 0;
        v = *(s32 *)(p + 0x1F4) + 0x8000;
        *(s32 *)(p + 0x1F4) = (u16)v;
        *(s16 *)(p + 0x320) = v;
        func_088D5C74(p, 0x1AD, 0, 0);
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 6, 0);
    }
}
