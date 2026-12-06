/* unit_09A8AAB8: 0x09A8AAB8-0x09A8AB70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AAB8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_08A62D8C;
extern s32 func_08864348(float, char *, s32);
extern s32 func_08865BAC(void *);
extern s32 func_08866284(void *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, char *, s32, s32, s32, s32);

void func_09A8AAB8_game_task(char *p, s32 frame, s32 arg2)
{
    s32 id;

    if (*(u8 *)(p + 0x46A) == 0) {
        if (func_08864348((float)frame, p + 0x80, 0) != 0) {
            if ((u8)func_08865BAC(p) == 1) {
                id = *(u16 *)(p + 0x1E6) + 2;
                func_08883B54(D_08A62D8C, id, arg2, 0, func_08866284(p), 0, p + 0x200,
                              *(s32 *)(p + 0x408), *(s32 *)(p + 0x40C), 0, 0);
            }
        }
    }
}
