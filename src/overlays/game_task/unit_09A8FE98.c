/* unit_09A8FE98: 0x09A8FE98-0x09A8FF88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8FE98_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(char *arg0, s32 arg1);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09A8FE98_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        switch (*(u8 *)(obj + 0x1E8)) {
        case 0:
        case 7:
        case 4:
        case 3:
        case 9:
            func_088D5C74(obj, 0x3FA, 2, 1);
            break;
        }
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        func_08865A64(obj, 0x8000);
        *(u32 *)(obj + 0x410) |= 8;
        break;
    case 1:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A67778_game_task(obj, 2, 12, 0);
        }
        break;
    }
}
