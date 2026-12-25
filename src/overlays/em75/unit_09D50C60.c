/* unit_09D50C60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D50C60_em75.
 */
#include "unk_nodes.h"

typedef short s16;
typedef unsigned char u8;

extern void func_09D50CD8_em75(char *);
extern void func_09D51510_em75(Unk09C18FD0_502C *);

void func_09D50C60_em75(Unk09C18FD0_502C *o) {
    switch (o->unkD) {
    case 1:
        func_09D50CD8_em75((char *)o);
        break;
    case 2:
    case 3:
        func_09D51510_em75((Unk09C18FD0_502C *)(char *)o);
        break;
    }
    (*(s16 *)&o->unkC2)++;
}
