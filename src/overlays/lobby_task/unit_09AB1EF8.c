/* unit_09AB1EF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1EF8_lobby_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_088D5C74(char *, s32, s32, s32);

/* Two animations in sequence. */
void func_09AB1EF8_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        func_088D5C74(o, 0x4C7, 0, 0);
        *(u8 *)(o + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_088D5C74(o, 0x4BA, 4, 0xA4);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 2:
        break;
    }
}
