/* unit_09C2D5C0: 0x09C2D5C0-0x09C2D7B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D5C0_game_sub.
 */

/* func_09C2D5C0_game_sub: allocates a 0x60-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, constructs it (vtable D_089BDB98), gives it
 * a counter id and binds it to one of two table sets. The allocation and the
 * set-up are static inline helpers: they give the original's block layout
 * (dead else copies, shared return through an extra b). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

extern char *D_09D19760_game_sub;
extern char *D_09A4F0D0;
extern char D_089BDB98[];
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void *memset(void *, int, unsigned int);
extern char *func_09C56EC8_game_sub(s32, char *);
extern s32 func_09C56E00_game_sub(char *);
extern s32 func_088DE060(char *, s32);
extern void func_09C56EB8_game_sub(char *, char *, char *, char *);

static inline char *setup(char *obj, char *arg0, s32 arg1, s32 arg2) {
    u32 n;
    u8 idx;

    n = (*(u32 *)(arg0 + 0x1902C))++;
    *(u32 *)(obj + 0x20) = (n & 0xFFFFFF) | 0x1000000;
    if ((u8)arg2 == 1) {
        idx = (s8)func_088DE060(D_09A4F0D0, (u8)arg1);
        func_09C56EB8_game_sub(obj, arg0 + idx * 0x20 + 0x194A0, arg0 + idx * 0x140 + 0x19520, arg0 + idx * 0x10 + 0x19A20);
        return obj;
    }
    idx = (u8)arg1;
    func_09C56EB8_game_sub(obj, arg0 + idx * 0x20 + 0x19040, arg0 + idx * 0x140 + 0x190A0, arg0 + idx * 0x10 + 0x19460);
    return obj;
}

static inline char *create(void) {
    char *obj;
    char *heap = D_09D19760_game_sub;
    char *mem = func_08859B44(heap + 0x19004, 0x60, 0x10);

    if (mem != 0) {
        memset(mem, 0, 0x60);
        if ((obj = func_09C56EC8_game_sub(0x60, mem)) != 0) {
            func_09C56E00_game_sub(obj);
            *(char **)obj = D_089BDB98;
        }
        if (obj == 0) {
            func_08859C40(heap + 0x19004, mem);
        }
        return obj;
    }
    return 0;
}
char *func_09C2D5C0_game_sub(char *arg0, s32 arg1, s32 arg2) {
    char *obj = create();

    if (obj != 0) {
        return setup(obj, arg0, arg1, arg2);
    }
    return 0;
}
