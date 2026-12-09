/* unit_09B0EA00: 0x09B0EA00-0x09B0EA80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EA00_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B0EA00_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        if (*(u16 *)(obj + 0x324) != 0x3E9) {
            func_09AC5228_game_task(obj, 1, 0, 0);
        }
        *(s32 *)(obj + 0x414) = 200;
        break;
    case 1:
        *(s32 *)(obj + 0x414) -= 1;
        if (*(s32 *)(obj + 0x414) < 0) {
            *(u8 *)(obj + 0x4B5) = 1;
        }
        break;
    }
}
