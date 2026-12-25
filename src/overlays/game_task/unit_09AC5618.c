/* unit_09AC5618: 0x09AC5618-0x09AC5770, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5618_game_task.
 */
#include "unk_objects.h"

/* func_09AC5618_game_task (game_task.ovl, ULES01213)
 *
 * Picks a node of the object's model by its kind byte (0x1E8) and copies
 * that node's matrix (+0x90) into two linked objects. Names and layout are
 * hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;

extern char *func_0886421C(UnkObj_A_80 *, int);

static inline void mtx_copy(char *dst, char *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void node_copy(char *dst, char *src) {
    mtx_copy(dst + 0x90, src + 0x90);
}

void func_09AC5618_game_task(Unk09AC46B0 *arg0) {
    char *s0 = (char *)&arg0->unk80;
    char *r;
    char *o;

    if (((char *)arg0->unk80.unk110[1]) == 0) {
        return;
    }
    switch (arg0->unk1E8) {
    case 0x3B:
    case 0x36:
    case 0x3C:
    case 0x41:
    case 0x40:
        r = func_0886421C((UnkObj_A_80 *)s0, 0x11);
        break;
    case 0x4C:
    case 0x58:
        r = func_0886421C((UnkObj_A_80 *)s0, 0x30);
        break;
    case 0x4B:
    case 0x51:
    default:
        r = func_0886421C((UnkObj_A_80 *)s0, 0x2B);
        break;
    }
    o = *(char **)(s0 + 0x114);
    node_copy(o, r);
    o += 0x250;
    node_copy(o, r);
    o += 0x250;
    r += 0x250;
    node_copy(o, r);
}
