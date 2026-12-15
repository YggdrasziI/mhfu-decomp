/* unit_09AD2CF0: 0x09AD2CF0-0x09AD2DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2CF0_game_task.
 */

typedef int s32;
typedef unsigned char u8;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);
extern s32 func_08865C88(char *, s32);

s32 func_09AD2CF0_game_task(s32 a0, s32 a1) {
    s32 r;
    char *p;

    r = 0;
    p = func_088DCEBC(D_09A4F0C4, (u8)a1);
    switch (*(u8 *)(p + 0x280)) {
    case 1:
        if (func_08865C88(p, 0x201020B) != 0) {
            r = 1;
        }
        break;
    case 0:
    case 2:
    case 3:
        r = 2;
        if (func_08865C88(p, 0x2000200) != 0) {
            r = 4;
        } else if (func_08865C88(p, 0x1000B) != 0) {
            r = 3;
        }
        break;
    }
    return r;
}
