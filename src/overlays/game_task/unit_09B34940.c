/* unit_09B34940: 0x09B34940-0x09B34A30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34940_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
void func_09B31A10_game_task(char *o, s32 a1, s32 a2);

void func_09B34940_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        switch (*(u8 *)(obj + 0x1E8)) {
        case 0x33:
        case 0x54:
        case 0x3D:
        default:
            func_09AC5228_game_task(obj, 0x16, 6, 0xE);
            *(u8 *)(obj + 0x280) = 0;
            break;
        case 0x34:
        case 0x55:
        case 0x3E:
            func_09AC5228_game_task(obj, 0x53, 0, 0);
            *(u8 *)(obj + 0x280) = 0;
            break;
        }
        *(u8 *)(obj + 0x523) = 1;
        break;
    case 1:
        if ((u8) ((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_09B31A10_game_task(obj, 0, 0);
        }
        break;
    }
}
