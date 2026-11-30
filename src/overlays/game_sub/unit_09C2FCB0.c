/* unit_09C2FCB0: 0x09C2FCB0-0x09C2FE1C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2FCB0_game_sub.
 */

/* func_09C2FCB0_game_sub: allocates a 0x70-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears and constructs it (vtable-like word
 * D_089BF1D4), frees the block if construction failed, then numbers it from
 * the counter at p + 0x1902C and registers it with func_09C56EB8_game_sub
 * using the slot returned by func_088DE060(D_09A4F0D0, 0x4C). */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern char *D_09D19760_game_sub;
extern char D_089BF1D4[];
extern char *D_09A4F0D0;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void func_09C56E00_game_sub(char *);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);
extern s32 func_088DE060(char *, s32);

static inline char *alloc_obj(void) {
    char *base = D_09D19760_game_sub;
    char *mem = func_08859B44(base + 0x19004, 0x70, 0x10);
    char *o;

    if (mem != 0) {
        memset(mem, 0, 0x70);
        if ((o = func_09C56EC8_game_sub(0x70, mem)) != 0) {
            func_09C56E00_game_sub(o);
            *(char **)o = D_089BF1D4;
        }
        if (o == 0) {
            func_08859C40(base + 0x19004, mem);
        }
        return o;
    }
    return 0;
}

char *func_09C2FCB0_game_sub(char *p) {
    char *o = alloc_obj();
    u32 n;
    u32 idx;

    if (o != 0) {
        n = *(s32 *)(p + 0x1902C);
        *(s32 *)(p + 0x1902C) = n + 1;
        *(u32 *)(o + 0x20) = (n << 8 >> 8) | 0x20000000;
        idx = (u8)(s8)func_088DE060(D_09A4F0D0, 0x4C);
        func_09C56EB8_game_sub(o, p + idx * 0x20 + 0x194A0, p + idx * 0x140 + 0x19520, p + idx * 0x10 + 0x19A20);
        return o;
    }
    return 0;
}
