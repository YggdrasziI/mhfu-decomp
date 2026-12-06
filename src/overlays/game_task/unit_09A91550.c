/* unit_09A91550: 0x09A91550-0x09A91630, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91550_game_task.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A91550_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 4;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        *(u32 *)(p + 0x410) &= ~8;
        if (*(u16 *)(p + 0x324) == 0xD1) {
            func_088D5C74(p, 0xD8, 0, 0);
        } else {
            func_088D5C74(p, 0xCF, 0, 0);
        }
        *(s32 *)(p + 0x3F4) = 0;
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        *(s16 *)(p + 0x35E) = 0x96;
        func_09A677F8_game_task(p, 0, 4, 0);
    }
}
