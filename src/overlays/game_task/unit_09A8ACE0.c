/* unit_09A8ACE0: 0x09A8ACE0-0x09A8ADB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8ACE0_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern s32 func_08865BAC(char *);
extern s32 func_08864348(float, char *, s32);
extern u16 func_088900C4(char *, s32);
extern s32 func_08866284(char *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, char *, s32, s32, s32, s32);
extern s32 D_08A62D8C;
extern char *D_08A631A0;

void func_09A8ACE0_game_task(char *p, s32 a) {
    s32 id;
    s8 c;
    s32 b;

    if ((u8)func_08865BAC(p) == 1 && func_08864348((float)a, p + 0x80, 0) != 0) {
        id = *(u16 *)(p + 0x1E6) + 2;
        c = *(s8 *)(p + 0x11EE);
        b = (func_088900C4(D_08A631A0, 1) & 1);
        b = b + c * 2 + 0x50;
        func_08883B54(D_08A62D8C, id, b, 0, func_08866284(p), 0, p + 0x200,
                      *(s32 *)(p + 0x408), *(s32 *)(p + 0x40C), 0, 0);
    }
}
