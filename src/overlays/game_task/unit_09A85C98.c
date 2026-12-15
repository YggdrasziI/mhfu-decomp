/* unit_09A85C98: 0x09A85C98-0x09A85EB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85C98_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 func_088DA150(char *, short);

void func_09A85C98_game_task(char *p) {
    u32 f;

    f = 0;
    if ((u8)func_088DA150(p, 1) == 1) f |= 0x2;
    if ((u8)func_088DA150(p, 2) == 1) f |= 0x4;
    if ((u8)func_088DA150(p, 3) == 1) f |= 0x8;
    if ((u8)func_088DA150(p, 4) == 1) f |= 0x10;
    if ((u8)func_088DA150(p, 8) == 1) f |= 0x40;
    if ((u8)func_088DA150(p, 11) == 1) f |= 0x200;
    if ((u8)func_088DA150(p, 12) == 1) f |= 0x400;
    if ((u8)func_088DA150(p, 13) == 1) f |= 0x800;
    if ((u8)func_088DA150(p, 14) == 1) f |= 0x1000;
    if ((u8)func_088DA150(p, 15) == 1) f |= 0x2000;
    if ((u8)func_088DA150(p, 16) == 1) f |= 0x4000;
    if ((u8)func_088DA150(p, 17) == 1) f |= 0x8000;
    if ((u8)func_088DA150(p, 18) == 1) f |= 0x10000;
    if ((u8)func_088DA150(p, 19) == 1) f |= 0x20000;
    if ((u8)func_088DA150(p, 20) == 1) f |= 0x40000;
    *(u32 *)(p + 0x6CC) = f;
}
