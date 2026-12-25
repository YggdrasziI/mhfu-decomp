#include "unk_nodes.h"
#pragma optimize_for_size off
/* unit_09D1A200: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em54.
 * Destructor: gives the node at +0x84 and the nodes of the parts (0x50-byte
 * records from +0x100, count by kind in D_09D350A0_em54) back to D_09C18FD0.
 * Names are hypotheses read from the code.
 */
typedef short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct Part {
    char pad0[0x30];
    char *node;
    char pad34[0x1C];
} Part;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x20];
    Part part[6];
} Obj;

extern Unk09C18FD0 *D_09C18FD0;
extern char D_089BEB90;
extern s16 D_09D350A0_em54[];
extern void func_09B66CF8(Unk09C18FD0 *, char *);
extern void *func_09B67110(Unk09C18FD0_502C *, s16);
extern void func_09B67160(s32);

Obj *func_09D1A200_em54(Obj *o, s16 flag) {
    Part *e;
    s16 i;
    s16 n;

    if (o != 0) {
        *(char **)(char **)(char **)&o->base.unk0 = &D_089BEB90;
        e = o->part;
        if (((char *)o->base.unk84) != 0) {
            func_09B66CF8(D_09C18FD0, ((char *)o->base.unk84));
        }
        n = D_09D350A0_em54[o->base.unkD];
        for (i = 0; i < n; i++, e++) {
            if (e->node != 0) {
                func_09B66CF8(D_09C18FD0, e->node);
            }
        }
        func_09B67110((Unk09C18FD0_502C *)o, 0);
        if (flag > 0) {
            func_09B67160((s32)o);
        }
    }
    return o;
}
