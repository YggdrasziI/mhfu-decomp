/* unit_09C32E80: 0x09C32E80-0x09C32FCC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C32E80_game_sub.
 */
#include "unk_files.h"
#include "unk_nodes.h"

/* func_09C32E80_game_sub: allocates a 0x60-byte object from the pool at
 * D_09D19760_game_sub + 0x19004, clears it and constructs it with
 * func_09D26900 (which returns the object or 0), frees the block if
 * construction failed, then numbers it from the counter at p + 0x1902C,
 * calls func_088DE060 on D_09A4F0D0 with the second argument and registers
 * the object with func_09C56EB8_game_sub. */

typedef int s32;
typedef unsigned int u32;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern char *func_09D26900(char *);
extern signed char func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline char *alloc_obj(void) {
    Unk09D19760 *base = D_09D19760_game_sub;
    char *mem = func_08859B44(&base->unk19004, 0x60, 0x10);
    char *o;

    if (mem != 0) {
        memset(mem, 0, 0x60);
        o = func_09C56EC8_game_sub(0x60, mem);
        if (o != 0) {
            o = func_09D26900(o);
        }
        if (o == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        return o;
    }
    return 0;
}

char *func_09C32E80_game_sub(Unk09D19760 *p, s32 a1) {
    char *o = alloc_obj();
    u32 n;

    if (o != 0) {
        n = p->unk1902C;
        p->unk1902C = n + 1;
        *(u32 *)(o + 0x20) = (n << 8 >> 8) | 0x45000000;
        func_088DE060(D_09A4F0D0, a1);
        func_09C56EB8_game_sub((Unk09D19760_19030_0 *)o, &p->unk19040[0], &p->unk190A0[0], &p->unk19460[0]);
        return o;
    }
    return 0;
}
