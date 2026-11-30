/* unit_09C32438: 0x09C32438-0x09C325AC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C32438_game_sub.
 */

/* func_09C32438_game_sub: allocates a 0x60-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears it, constructs it through
 * func_09D23BF8, frees the block if construction failed, then numbers it
 * from the counter at p + 0x1902C and registers it with the table set
 * selected by func_088DE060. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern char *D_09D19760_game_sub;
extern char *D_09A4F0D0;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern char *func_09D23BF8(char *);
extern s32 func_088DE060(char *, s32);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);

static inline char *alloc_obj(void) {
    char *base = D_09D19760_game_sub;
    char *mem = func_08859B44(base + 0x19004, 0x60, 0x10);
    char *o;

    if (mem != 0) {
        memset(mem, 0, 0x60);
        o = func_09C56EC8_game_sub(0x60, mem);
        if (o != 0) {
            o = func_09D23BF8(o);
        }
        if (o == 0) {
            func_08859C40(base + 0x19004, mem);
        }
        return o;
    }
    return 0;
}

char *func_09C32438_game_sub(char *p, s32 arg1) {
    char *o = alloc_obj();
    u32 n;
    u32 idx;

    if (o != 0) {
        n = *(s32 *)(p + 0x1902C);
        *(s32 *)(p + 0x1902C) = n + 1;
        *(u32 *)(o + 0x20) = (n << 8 >> 8) | 0x3E000000;
        idx = (u8)(s8)func_088DE060(D_09A4F0D0, arg1);
        func_09C56EB8_game_sub(o, p + idx * 0x20 + 0x194A0, p + idx * 0x140 + 0x19520, p + idx * 0x10 + 0x19A20);
        return o;
    }
    return 0;
}
