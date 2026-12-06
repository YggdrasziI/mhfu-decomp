/* unit_09AA2BC0: 0x09AA2BC0-0x09AA2C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2BC0_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08872AAC(char *, char *);
extern char *D_08A62C7C;
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA2BC0_game_task(char *arg0) {
    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x1D5) += 1;
        func_088D5C74(arg0, 0x19F, 0, 0);
        func_08872AAC(D_08A62C7C, arg0);
        break;
    case 1:
    default:
        if (!(*(u16 *)(arg0 + 0xBC) & 1)) {
            func_09A677F8_game_task(arg0, 0, 6, 0);
        }
        break;
    }
}
