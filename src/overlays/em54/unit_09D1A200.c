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
    char *vt;
    char pad4[9];
    u8 kind;
    char padE[0x76];
    char *node;
    char pad88[0x78];
    Part part[6];
} Obj;

extern Unk09C18FD0 *D_09C18FD0;
extern char D_089BEB90;
extern s16 D_09D350A0_em54[];
extern void func_09B66CF8(Unk09C18FD0 *, char *);
extern void *func_09B67110(void *, s16);
extern void func_09B67160(s32);

Obj *func_09D1A200_em54(Obj *o, s16 flag) {
    Part *e;
    s16 i;
    s16 n;

    if (o != 0) {
        o->vt = &D_089BEB90;
        e = o->part;
        if (o->node != 0) {
            func_09B66CF8(D_09C18FD0, o->node);
        }
        n = D_09D350A0_em54[o->kind];
        for (i = 0; i < n; i++, e++) {
            if (e->node != 0) {
                func_09B66CF8(D_09C18FD0, e->node);
            }
        }
        func_09B67110(o, 0);
        if (flag > 0) {
            func_09B67160((s32)o);
        }
    }
    return o;
}
