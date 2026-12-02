/* unit_09C85698: 0x09C85698-0x09C85760, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85698_game_sub.
 */
/* unit_09C85698: func_09C85698_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef short s16;

extern char *D_09D19760_game_sub;
extern char *func_09C2EA90_game_sub(char *pool);
extern void func_09C56ED8_game_sub(char *e);

char *func_09C85698_game_sub(s32 kind, s16 id)
{
    char *e;

    e = func_09C2EA90_game_sub(D_09D19760_game_sub);
    if (e == 0) {
        return 0;
    }
    func_09C56ED8_game_sub(e);
    *(char *)(e + 0x24) = kind;
    *(s16 *)(e + 0x3A) = id;
    {
        char *g = D_09D19760_game_sub;
        *(char **)(e + 0x8) = 0;
        *(char **)(e + 0x4) = 0;
        if (*(char **)(g + 0x19030) != 0) {
            *(char **)(e + 0x4) = *(char **)(g + 0x19030);
            *(char **)(*(char **)(g + 0x19030) + 0x8) = e;
        }
        *(char **)(g + 0x19030) = e;
        *(s32 *)(g + 0x19034) += 1;
    }
    return e;
}
