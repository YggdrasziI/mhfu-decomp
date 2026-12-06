/* unit_09A8AC40: 0x09A8AC40-0x09A8ACE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AC40_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 func_08865BAC(char *);
extern s32 func_08866284(char *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, void *, s32, s32, s32, s32);
extern s32 D_08A62D8C;

void func_09A8AC40_game_task(char *p, s32 a1, void *a2) {
    s32 n;
    s32 w;
    if ((u8)func_08865BAC(p) == 1) {
        n = *(u16 *)(p + 0x1E6) + 2;
        w = *(s32 *)(p + 0x40C);
        func_08883B54(D_08A62D8C, n, a1, 0, func_08866284(p), 0, a2, w, w, 0, 0);
    }
}
