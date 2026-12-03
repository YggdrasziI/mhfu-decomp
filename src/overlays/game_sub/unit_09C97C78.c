/* unit_09C97C78: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97C78_game_sub.
 */

typedef int s32;

extern char *D_09D19760_game_sub;
extern void func_09C33870_game_sub(char *, s32, s32);
extern void func_09C56F68_game_sub(char *);

void func_09C97C78_game_sub(char *obj)
{
    s32 i;
    char *p;

    for (i = 0, p = obj; i < 5; i++, p += 4) {
        if (*(s32 *)(p + 0x78) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)(p + 0x78), 1);
        }
    }
    func_09C56F68_game_sub(obj);
}
