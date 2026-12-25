/* unit_09C2D8E8: 0x09C2D8E8-0x09C2DA1C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2D8E8_game_sub.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09C2D8E8_game_sub: allocates a 0xD0-byte object from the heap at
 * D_09D19760 + 0x19004, constructs it, sets its table pointer, tags it with
 * a running counter and initialises it from three blocks of the parameter. */

typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;

extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);

static inline Unk089BDBE8 *construct(Unk09D19760 *heap, char *mem) {
    Unk089BDBE8 *obj;

    memset(mem, 0, 0xD0);
    obj = new (mem) Unk089BDBE8;
    if (obj == 0) {
        func_08859C40(&heap->unk19004, mem);
    }
    return obj;
}

static inline char *setup(Unk089BDBE8 *obj, Unk09D19760 *p) {
    u32 n;

    n = p->unk1902C++;
    obj->unk20 = (n & 0xFFFFFF) | 0x3000000;
    func_09C56EB8_game_sub(obj, &p->unk19040[0], &p->unk190A0[0], &p->unk19460[0]);
    return (char *)obj;
}

extern "C" char *func_09C2D8E8_game_sub(Unk09D19760 *p) {
    Unk09D19760 *heap = D_09D19760_game_sub;
    char *mem;
    Unk089BDBE8 *obj;

    mem = func_08859B44(&heap->unk19004, 0xD0, 0x10);
    obj = (mem != 0) ? construct(heap, mem) : 0;
    if (obj != 0) {
        return setup(obj, p);
    }
    return 0;
}
