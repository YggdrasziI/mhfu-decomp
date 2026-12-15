/* unit_09A8AB70: 0x09A8AB70-0x09A8AC40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AB70_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 func_08865BAC(char *);
extern s32 func_08864348(char *, s32, float);
extern u8 func_08885BB8(char *, u8);
extern s32 func_08866284(char *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, void *, s32, s32, s32, s32);
extern s32 D_08A62D8C;

void func_09A8AB70_game_task(char *p, s32 a1, s32 a2, s32 arg3) {
    s32 n;
    s32 c;
    if ((u8)func_08865BAC(p) == 1) {
        if (func_08864348(p + 0x80, 0, (float)a1) != 0) {
            n = *(u16 *)(p + 0x1E6) + 2;
            c = func_08885BB8((char *)D_08A62D8C, *(u8 *)(p + 0x291));
            func_08883B54(D_08A62D8C, n, a2, c, func_08866284(p), 0, p + 0x200,
                          *(s32 *)(p + 0x408), *(s32 *)(p + 0x40C), 0, 0);
        }
    }
}
