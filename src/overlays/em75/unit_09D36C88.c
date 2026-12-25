/* unit_09D36C88: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D36C88_em75.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

typedef struct Sub {
    s16 h0;
    s16 id; /* 0x2 */
} Sub;

extern void func_09D36D08_em75(Unk09AC46B0 *, Sub *);
extern void func_09D39948_em75(Unk09AC46B0 *, Sub *);

void func_09D36C88_em75(Unk09AC46B0 *p) {
    Sub *sub = (Sub *)(p->unk790);

    if (p->unk324 != sub->id) {
        sub->id = p->unk324;
    }
    switch (p->unk1E8) {
    case 0x4B:
    case 0x51:
        func_09D36D08_em75((Unk09AC46B0 *)p, sub);
        break;
    case 0x4C:
    case 0x58:
        func_09D39948_em75((Unk09AC46B0 *)p, sub);
        break;
    }
}
