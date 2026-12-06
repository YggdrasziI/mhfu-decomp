/* unit_09A9E9E8: 0x09A9E9E8-0x09A9EB08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9E9E8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6A1D0_game_task(char *, s16);
void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A9E9E8_game_task(char *obj) {
    func_09A6A1D0_game_task(obj, 4);
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        *(s32 *)(obj + 0x3F4) = 0;
        *(s32 *)(obj + 0x410) &= ~8;
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        func_088D5C74(obj, 5, 4, 0);
        *(u8 *)(obj + 0x1D5) = 2;
        *(s32 *)(obj + 0x414) = 0x96;
        break;
    case 1:
    case 2:
        if (--*(s32 *)(obj + 0x414) <= 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_088D5C74(obj, 6, 4, 0);
        }
        break;
    case 3:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A6A1D0_game_task(obj, *(s16 *)(obj + 0x62E));
            func_09A677F8_game_task(obj, 0, 6, 0);
        }
        break;
    }
}
