/* unit_09AB15D8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AB15D8_game_task.
 */
#include "unk_monsters.h"
#include "unk_kinds.h"
#include "unk_models.h"

#pragma exceptions off

/* func_09AB15D8_game_task: object factory indexed by a byte kind (0..0x59,
 * jump table jtbl_09C0CCF8_game_task): allocates the object from the heap
 * at D_08A62C5C + 0x80000, clears it and runs its inlined constructor (base
 * constructor func_09AC46B0_game_task, then the kind's table stored at
 * offset 0), freeing the block if construction gave 0. Kinds 0, 32, 72
 * and out-of-range kinds give 0. */

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern "C" {
extern Unk08A62C5C *D_08A62C5C;
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);
Unk09AC46B0 *func_09AB15D8_game_task(Unk09C121B0 *, u8);
}

/* An object of the class T made in the heap of D_08A62C5C: the block is freed if there is no object. */
template <class T> static inline T *make(Unk08A62C5C *g, char *mem) {
    T *p;

    memset(mem, 0, sizeof(T));
    p = new (mem) T;
    if (p == 0) {
        func_08859C40(&g->unk80000, mem);
    }
    return p;
}

template <class T> static inline T *alloc_make() {
    Unk08A62C5C *g = D_08A62C5C;
    char *mem = func_08859B44(&g->unk80000, sizeof(T), 0x10);

    return mem != 0 ? make<T>(g, mem) : 0;
}

Unk09AC46B0 *func_09AB15D8_game_task(Unk09C121B0 *arg0, u8 kind) {
    Unk09AC46B0 *p;

    switch (kind) {
    case 1: case 11: case 37: case 41: case 42: case 49:
        p = alloc_make<Unk089BBE7C>();
        break;
    case 4: case 5:
        p = alloc_make<Unk089BC170>();
        break;
    case 2: case 36: case 71:
        p = alloc_make<Unk089BE6B0>();
        break;
    case 3: case 69:
        p = alloc_make<Unk089BC074>();
        break;
    case 7: case 50:
        p = alloc_make<Unk089BE7F0>();
        break;
    case 8: case 34:
        p = alloc_make<Unk089BC26C>();
        break;
    case 21: case 46:
        p = alloc_make<Unk089BB990>();
        break;
    case 12: case 25: case 70:
        p = alloc_make<Unk089BC560>();
        break;
    case 15: case 45:
        p = alloc_make<Unk089BBC84>();
        break;
    case 17: case 22: case 47:
        p = alloc_make<Unk089BBB88>();
        break;
    case 9: case 23:
        p = alloc_make<Unk089BC368>();
        break;
    case 13: case 16: case 30: case 35:
        p = alloc_make<Unk089BC65C>();
        break;
    case 14: case 26: case 43: case 44:
        p = alloc_make<Unk089BBD80>();
        break;
    case 27: case 28: case 31: case 77:
        p = alloc_make<Unk089BC950>();
        break;
    case 18:
        p = alloc_make<Unk089BC758>();
        break;
    case 19: case 24: case 80:
        p = alloc_make<Unk089BC854>();
        break;
    case 6: case 20: case 38: case 39:
        p = alloc_make<Unk089BBA8C>();
        break;
    case 29:
        p = alloc_make<Unk089BCA4C>();
        break;
    case 33:
        p = alloc_make<Unk089BB894>();
        break;
    case 40: case 78:
        p = alloc_make<Unk089BB798>();
        break;
    case 10:
        p = alloc_make<Unk089BC464>();
        break;
    case 74:
        p = alloc_make<Unk089BD130>();
        break;
    case 48: case 66: case 67: case 73: case 86: case 87:
        p = alloc_make<Unk089BCB48>();
        break;
    case 51: case 52: case 53: case 61: case 62: case 84: case 85: case 89:
        p = alloc_make<Unk089BCC44>();
        break;
    case 54: case 60: case 64: case 65:
        p = alloc_make<Unk089BECA0>();
        break;
    case 55:
        p = alloc_make<Unk089BEE08>();
        break;
    case 56:
        p = alloc_make<Unk089BCD40>();
        break;
    case 57: case 79:
        p = alloc_make<Unk089BCE3C>();
        break;
    case 58:
        p = alloc_make<Unk089BEF04>();
        break;
    case 59:
        p = alloc_make<Unk089BF0D8>();
        break;
    case 63:
        p = alloc_make<Unk089BCF38>();
        break;
    case 68:
        p = alloc_make<Unk089BD034>();
        break;
    case 75: case 76: case 81: case 88:
        p = alloc_make<Unk089BB69C>();
        break;
    case 82:
        p = alloc_make<Unk089BB5A0>();
        break;
    case 83:
        p = alloc_make<Unk089BB4A4>();
        break;
    default:
        p = 0;
        break;
    }
    return p;
}
