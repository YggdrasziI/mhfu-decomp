/* unit_09A8C5D8: 0x09A8C5D8-0x09A8C6F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C5D8_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern s32 func_0884FA5C(char *, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_088DAA54(char *arg0);

void func_09A8C5D8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_088D5C74(p, 0x273, 6, 0);
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        *(s32 *)(p + 0x414) = 0x3C;
        return;
    case 1:
        break;
    }
    if (*(s32 *)(p + 0x414) > 0) {
        *(s32 *)(p + 0x414) -= 1;
    }
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        if (*(s32 *)(p + 0x414) == 0) {
            if (*(u16 *)(p + 0x49E) >= 40 || (u8)func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task(p, 0, 4, 0);
            } else if (*(u8 *)(p + 0x565) != 0) {
                func_088DAA54(p);
            }
        }
    }
}
