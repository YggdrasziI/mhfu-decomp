/* unit_09CB66F8: 0x09CB66F8-0x09CB6798, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB66F8_game_sub.
 */

/* func_09CB66F8_game_sub: gets an entry from func_09C30A18_game_sub,
 * initialises it (func_09C56ED8_game_sub) and pushes it at the head of the
 * list kept at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;

extern char *D_09D19760_game_sub;

extern char *func_09C30A18_game_sub(char *p);
extern void func_09C56ED8_game_sub(char *e);

void func_09CB66F8_game_sub(void)
{
    char *e;
    char *b;

    e = func_09C30A18_game_sub(D_09D19760_game_sub);
    if (e != 0) {
        func_09C56ED8_game_sub(e);
        b = D_09D19760_game_sub;
        *(char **)(e + 0x8) = 0;
        *(char **)(e + 0x4) = 0;
        if (*(char **)(b + 0x19030) != 0) {
            *(char **)(e + 0x4) = *(char **)(b + 0x19030);
            *(char **)(*(char **)(b + 0x19030) + 0x8) = e;
        }
        *(char **)(b + 0x19030) = e;
        *(s32 *)(b + 0x19034) += 1;
    }
}
