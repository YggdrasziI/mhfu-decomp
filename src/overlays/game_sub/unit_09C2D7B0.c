/* unit_09C2D7B0: 0x09C2D7B0-0x09C2D8E4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D7B0_game_sub.
 */

/* func_09C2D7B0_game_sub: allocates a 0x70-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable
 * D_089BDBC0), frees the block if construction failed, then gives it the
 * next serial number from arg0 + 0x1902C and initialises it. */

typedef int s32;

extern char *D_09D19760_game_sub;
extern char D_089BDBC0[];
extern char *func_08859B44(char *, s32, s32);
extern void func_08859C40(char *, char *);
extern int memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void * func_09C56E00_game_sub(char *);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);

static inline char *new_obj(void)
{
    char *s;
    char *p;
    char *o;

    s = D_09D19760_game_sub;
    p = func_08859B44(s + 0x19004, 0x70, 0x10);
    if (p != 0) {
        memset(p, 0, 0x70);
        if ((o = func_09C56EC8_game_sub(0x70, p)) != 0) {
            func_09C56E00_game_sub(o);
            *(char **)o = D_089BDBC0;
        }
        if (o == 0) {
            func_08859C40(s + 0x19004, p);
        }
        return o;
    }
    return 0;
}

char *func_09C2D7B0_game_sub(char *arg0)
{
    char *o;
    s32 n;

    o = new_obj();
    if (o != 0) {
        n = *(s32 *)(arg0 + 0x1902C);
        *(s32 *)(arg0 + 0x1902C) = n + 1;
        *(s32 *)(o + 0x20) = (n & 0xFFFFFF) | 0x2000000;
        func_09C56EB8_game_sub(o, arg0 + 0x19040, arg0 + 0x190A0, arg0 + 0x19460);
        return o;
    }
    return 0;
}
