/* unit_09A8F138: 0x09A8F138-0x09A8F258, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F138_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern s32 func_08866284(char *);
extern s32 func_08865F8C(char *, s32, s32, s32, s32, char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *, s32, s16, s16);
extern void func_08865A64(char *, u32);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A8F138_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if (*(u8 *)(p + 0x1E8) == 1) {
            func_088D5C74(p, 0x58A, 0, 0);
        } else {
            func_088D5C74(p, 0x585, 0, 0);
        }
        func_08865CEC(p, 0);
        func_08865F8C(p, 0x67, 0, func_08866284(p), 0, p + 0x200, 1, 0, 0);
        func_09A6F4C0_game_task(p, 0, 0, 1);
        func_08865A64(p, 0x8000);
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        if (*(u8 *)(p + 0x1E8) == 1) {
            func_09A677F8_game_task(p, 0, 6, 0);
        } else {
            func_09A67778_game_task(p, 2, 0xC, 0);
        }
    }
}
