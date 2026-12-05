/* unit_09A6F4C0: 0x09A6F4C0-0x09A6F598, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F4C0_game_task.
 */

typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed int s32;

extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);

void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b) {
    s32 flags = (u16)arg1;
    switch ((u8)arg1) {
    case 1:
        obj[0x280] = 1;
        break;
    case 2:
        obj[0x280] = 2;
        break;
    default:
        obj[0x280] = 0;
        break;
    }
    if (flags & 0x8000) {
        func_08865A9C(obj, 8);
    } else {
        func_08865A64(obj, 8);
    }
    if (a == 0) {
        func_08865A9C(obj, 1);
    } else {
        func_08865A64(obj, 1);
    }
    if (b == 0) {
        func_08865A9C(obj, 2);
    } else {
        func_08865A64(obj, 2);
    }
}
