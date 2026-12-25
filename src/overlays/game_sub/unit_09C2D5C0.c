/* unit_09C2D5C0: 0x09C2D5C0-0x09C2D7B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D5C0_game_sub.
 */
#include "unk_files.h"
#include "unk_nodes.h"

/* func_09C2D5C0_game_sub: allocates a 0x60-byte object from the heap at
 * D_09D19760_game_sub + 0x19004, constructs it (vtable D_089BDB98), gives it
 * a counter id and binds it to one of two table sets. The allocation and the
 * set-up are static inline helpers: they give the original's block layout
 * (dead else copies, shared return through an extra b). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char D_089BDB98[];
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void *memset(void *, int, unsigned int);
extern char *func_09C56EC8_game_sub(s32, char *);
extern char *func_09C56E00_game_sub(Unk09D19760_19030_0 *);
extern s32 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline char *setup(char *obj, Unk09D19760 *arg0, s32 arg1, s32 arg2) {
    u32 n;
    u8 idx;

    n = arg0->unk1902C++;
    *(u32 *)(obj + 0x20) = (n & 0xFFFFFF) | 0x1000000;
    if ((u8)arg2 == 1) {
        idx = (s8)func_088DE060(D_09A4F0D0, (u8)arg1);
        func_09C56EB8_game_sub((Unk09D19760_19030_0 *)obj, &arg0->unk194A0[idx], &arg0->unk19520[idx], &arg0->unk19A20[idx]);
        return obj;
    }
    idx = (u8)arg1;
    func_09C56EB8_game_sub((Unk09D19760_19030_0 *)obj, &arg0->unk19040[idx], &arg0->unk190A0[idx], &arg0->unk19460[idx]);
    return obj;
}

static inline char *create(void) {
    char *obj;
    Unk09D19760 *heap = D_09D19760_game_sub;
    char *mem = func_08859B44(&heap->unk19004, 0x60, 0x10);

    if (mem != 0) {
        memset(mem, 0, 0x60);
        if ((obj = func_09C56EC8_game_sub(0x60, mem)) != 0) {
            func_09C56E00_game_sub((Unk09D19760_19030_0 *)obj);
            *(char **)obj = D_089BDB98;
        }
        if (obj == 0) {
            func_08859C40(&heap->unk19004, mem);
        }
        return obj;
    }
    return 0;
}
char *func_09C2D5C0_game_sub(Unk09D19760 *arg0, s32 arg1, s32 arg2) {
    char *obj = create();

    if (obj != 0) {
        return setup(obj, arg0, arg1, arg2);
    }
    return 0;
}
