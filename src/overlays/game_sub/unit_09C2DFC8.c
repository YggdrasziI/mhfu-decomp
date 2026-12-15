/* unit_09C2DFC8: 0x09C2DFC8-0x09C2E100, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DFC8_game_sub.
 */

/* func_09C2DFC8_game_sub: allocates a 0x260-byte object from the work block
 * heap (+0x19004), clears it, constructs it (func_09C56EC8_game_sub /
 * func_09C56E00_game_sub, vtable D_089BDCB0), frees the block if the
 * construction failed, then gives it a serial id and registers it. */

typedef int s32;
typedef unsigned int u32;

extern char *D_09D19760_game_sub;
extern char D_089BDCB0;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void * func_09C56E00_game_sub(char *);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);

char *func_09C2DFC8_game_sub(char *p) {
    char *w;
    char *mem;
    char *tmp;
    char *obj;
    u32 n;

    w = D_09D19760_game_sub;
    mem = func_08859B44(w + 0x19004, 0x260, 0x10);
    if (mem != 0) {
        memset(mem, 0, 0x260);
        if ((tmp = func_09C56EC8_game_sub(0x260, mem)) != 0) {
            func_09C56E00_game_sub(tmp);
            *(char **)tmp = &D_089BDCB0;
        }
        if (tmp == 0) {
            func_08859C40(w + 0x19004, mem);
        }
        obj = tmp;
    } else {
        obj = 0;
    }
    if (obj != 0) {
        n = *(u32 *)(p + 0x1902C);
        *(u32 *)(p + 0x1902C) = n + 1;
        *(u32 *)(obj + 0x20) = ((n << 8) >> 8) | 0x8000000;
        func_09C56EB8_game_sub(obj, p + 0x19040, p + 0x190A0, p + 0x19460);
        return obj;
    } else {
        return 0;
    }
}
