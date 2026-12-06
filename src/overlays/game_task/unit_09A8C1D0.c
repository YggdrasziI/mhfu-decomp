/* unit_09A8C1D0: 0x09A8C1D0-0x09A8C2C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C1D0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8C1D0_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        func_088D5C74(obj, 0x270, 6, 0);
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        break;
    case 1:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_08865A64(obj, 0x20000);
            func_088D5C74(obj, 0xCF, -4, 0x3C);
        }
        break;
    case 2:
    default:
        func_08865A64(obj, 0x20000);
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_08865A9C(obj, 0x20000);
            func_09A677F8_game_task(obj, 0, 4, 0);
        }
        break;
    }
}
