/* unit_09C2D8E8: 0x09C2D8E8-0x09C2DA1C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D8E8_game_sub.
 */
#include "unk_nodes.h"

/* func_09C2D8E8_game_sub: allocates a 0xD0-byte object from the heap at
 * D_09D19760 + 0x19004, constructs it, sets its table pointer, tags it with
 * a running counter and initialises it from three blocks of the parameter. */

typedef int s32;
typedef unsigned int u32;

extern Unk09D19760 *D_09D19760_game_sub;
extern void *D_089BDBE8;

extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09C56EC8_game_sub(s32, char *);
extern void * func_09C56E00_game_sub(Unk09D19760_19030_0 *);
extern void func_08859C40(void *, char *);
extern void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline char *construct(Unk09D19760 *heap, char *mem) {
    char *obj;

    memset(mem, 0, 0xD0);
    if ((obj = func_09C56EC8_game_sub(0xD0, mem)) != 0) {
        func_09C56E00_game_sub((Unk09D19760_19030_0 *)obj);
        *(void **)obj = &D_089BDBE8;
    }
    if (obj == 0) {
        func_08859C40(&heap->unk19004, mem);
    }
    return obj;
}

static inline char *setup(char *obj, Unk09D19760 *p) {
    u32 n;

    n = p->unk1902C++;
    *(u32 *)(obj + 0x20) = (n & 0xFFFFFF) | 0x3000000;
    func_09C56EB8_game_sub((Unk09D19760_19030_0 *)obj, &p->unk19040[0], &p->unk190A0[0], &p->unk19460[0]);
    return obj;
}

char *func_09C2D8E8_game_sub(Unk09D19760 *p) {
    Unk09D19760 *heap = D_09D19760_game_sub;
    char *mem;
    char *obj;

    mem = func_08859B44(&heap->unk19004, 0xD0, 0x10);
    obj = (mem != 0) ? construct(heap, mem) : 0;
    if (obj != 0) {
        return setup(obj, p);
    }
    return 0;
}
