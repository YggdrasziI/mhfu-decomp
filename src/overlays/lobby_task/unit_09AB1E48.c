/* unit_09AB1E48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1E48_lobby_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_09CFB898;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09C1BF90(char *);

/* Two animations, the second after a quarter turn. */
void func_09AB1E48_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        func_088D5C74(o, 0x664, 4, 0);
        *(u8 *)(o + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09C1BF90(D_09CFB898);
            func_088D5C74(o, 0x4BA, 0, 0x92);
            *(s32 *)(o + 0x1F4) += 0x4000;
            *(u16 *)(o + 0x320) = *(s32 *)(o + 0x1F4);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 2:
        break;
    }
}
