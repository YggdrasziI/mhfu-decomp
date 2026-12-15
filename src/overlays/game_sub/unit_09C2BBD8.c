/* unit_09C2BBD8: 0x09C2BBD8-0x09C2BD08, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BBD8_game_sub.
 */

/* func_09C2BBD8_game_sub: stores the work block in D_09D19760_game_sub,
 * sets up four arrays with func_0890BEC0 (element sizes 0x140 and 0x30),
 * calls func_08859AE4 on +0x19004 / +4 / 0x19000, clears a few fields and
 * returns the block. */

typedef int s32;
typedef unsigned char u8;

extern char *D_09D19760_game_sub;
extern int func_0890BEC0(char *, char *, char *, s32, s32);
extern void func_08859AE4(char *, char *, s32);
extern void func_09C2BDC8_game_sub(void);
extern void func_09C2BD80_game_sub(void);
extern void func_09C2BD38_game_sub(void);
extern void func_09C2BD08_game_sub(void);

char *func_09C2BBD8_game_sub(char *p) {
    D_09D19760_game_sub = p;
    func_0890BEC0(p + 0x190A0, (char *)func_09C2BDC8_game_sub, (char *)func_09C2BD80_game_sub, 0x140, 3);
    func_0890BEC0(p + 0x19520, (char *)func_09C2BDC8_game_sub, (char *)func_09C2BD80_game_sub, 0x140, 4);
    func_0890BEC0(p + 0x19BC0, (char *)func_09C2BD38_game_sub, (char *)func_09C2BD08_game_sub, 0x30, 0x52);
    func_0890BEC0(p + 0x1AB20, (char *)func_09C2BD38_game_sub, (char *)func_09C2BD08_game_sub, 0x30, 0x100);
    func_08859AE4(p + 0x19004, p + 4, 0x19000);
    *(s32 *)(p + 0x19030) = 0;
    *(s32 *)(p + 0x19034) = 0;
    *(u8 *)(p + 0x19490) = 0;
    *(u8 *)(p + 0x19491) = 0;
    *(u8 *)(p + 0x19492) = 0;
    *(u8 *)(p + 0x19493) = 0;
    return p;
}
