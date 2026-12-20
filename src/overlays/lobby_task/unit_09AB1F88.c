/* unit_09AB1F88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1F88_lobby_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_09CFB898;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09C1BF90(char *);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);

/* Two animations, then the idle action. */
void func_09AB1F88_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        func_088D5C74(o, 0x64A, 6, 0);
        *(u8 *)(o + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09C1BF90(D_09CFB898);
            func_088D5C74(o, 0x665, 6, 0);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 2:
    default:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09AAF0B0_lobby_task(o, 0, 6, 0);
        }
        break;
    }
}
