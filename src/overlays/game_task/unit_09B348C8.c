/* unit_09B348C8: 0x09B348C8-0x09B34940, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B348C8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
void func_09B31A10_game_task(char *o, s32 a1, s32 a2);

void func_09B348C8_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        *(u8 *)(obj + 0x280) = 0;
        func_09AC5228_game_task(obj, 0x57, 0, 0);
        break;
    case 1:
        if ((u8) ((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(obj + 0x3D0) = 0;
            *(u16 *)(obj + 0x3D2) = 0;
            func_09B31A10_game_task(obj, 0, 0);
        }
        break;
    }
}
