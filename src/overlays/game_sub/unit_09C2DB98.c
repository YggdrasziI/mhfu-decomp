/* unit_09C2DB98: 0x09C2DB98-0x09C2DCD0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DB98_game_sub.
 */

/* func_09C2DB98_game_sub: allocates a 0x370-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, constructs it, numbers it from the counter
 * at p + 0x1902C and initialises it from three blocks of p. */

typedef int s32;
typedef unsigned int u32;

extern char *D_09D19760_game_sub;
extern char D_089BDC38;
extern s32 func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, s32);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, s32);
extern void * func_09C56E00_game_sub(char *);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);

char *func_09C2DB98_game_sub(char *p)
{
    char *heap = D_09D19760_game_sub;
    s32 mem;
    char *o;
    char *t;
    u32 n;

    mem = func_08859B44(heap + 0x19004, 0x370, 0x10);
    if (mem != 0) {
        memset((void *)mem, 0, 0x370);
        if ((o = func_09C56EC8_game_sub(0x370, mem)) != 0) {
            func_09C56E00_game_sub(o);
            *(char **)o = &D_089BDC38;
        }
        if (o == 0) {
            func_08859C40(heap + 0x19004, mem);
        }
        t = o;
    } else {
        t = 0;
    }
    if (t != 0) {
        n = (*(u32 *)(p + 0x1902C))++;
        *(u32 *)(t + 0x20) = (n & 0xFFFFFF) | 0x5000000;
        func_09C56EB8_game_sub(t, p + 0x19060, p + 0x191E0, p + 0x19470);
        return t;
    } else {
        return 0;
    }
}
