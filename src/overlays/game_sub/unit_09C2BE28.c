/* unit_09C2BE28: 0x09C2BE28-0x09C2BF00, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BE28_game_sub.
 */

typedef short s16;
typedef int s32;

extern s32 D_09D19760_game_sub;
extern char func_09C2BD08_game_sub;
extern char func_09C2BD80_game_sub;
extern int func_0890BE54(char *, char *, s32, s32);
extern void func_0890BFA4(void *p);

char *func_09C2BE28_game_sub(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        func_0890BE54(arg0 + 0x1AB20, &func_09C2BD08_game_sub, 0x30, 0x100);
        func_0890BE54(arg0 + 0x19BC0, &func_09C2BD08_game_sub, 0x30, 0x52);
        func_0890BE54(arg0 + 0x19520, &func_09C2BD80_game_sub, 0x140, 4);
        func_0890BE54(arg0 + 0x190A0, &func_09C2BD80_game_sub, 0x140, 3);
        if (arg0 != 0) {
            D_09D19760_game_sub = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4(arg0);
        }
    }
    return arg0;
}
