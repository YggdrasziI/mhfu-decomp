/* unit_09C2BD38: 0x09C2BD38-0x09C2BD5C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BD38_game_sub.
 */

/* func_09C2BD38_game_sub: stores D_089BDB28 then D_089BDB60 in the object's
 * first word (constructor-like pattern), clears the word at 0x24 and returns
 * the object. */

typedef int s32;

extern char D_089BDB28[];
extern char D_089BDB60[];

void *func_09C2BD38_game_sub(void *p)
{
    *(void **)p = D_089BDB28;
    *(void **)p = D_089BDB60;
    *(s32 *)((char *)p + 0x24) = 0;
    return p;
}
