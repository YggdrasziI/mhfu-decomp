/* unit_08826FCC: 0x08826FCC-0x08827194 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern u8 func_08827194(Unk089CBBEC *p, Unk088CE05C *q, Unk089CBBEC_684 *e, Unk088CE05C *d);
extern void func_088275B0(Unk089CBBEC *p, Unk088CE05C *q, u8 i, Unk088CE05C *r);

void func_08826FCC(Unk089CBBEC *p, Unk088CE05C *q, Unk088CE05C *r) {
    Unk089CBBEC_684 *e;
    s32 n;
    s8 i;

    p->unkE1C.unk0 = q->unk4E8.unk0;
    p->unkE1C.unk1 = q->unk4E8.unk1;
    p->unkE1C.unk2 = q->unk4E8.unk2;
    p->unkE1C.unk4 = q->unk4E8.unk4;
    p->unkE1C.unk6 = q->unk4E8.unk6;
    if (r != 0) {
        e = p->unkA50;
        n = 0x36;
        for (i = 1; i < 100; i++) {
            if (i != 1) {
                e->unk3 = i;
                if (func_08827194(p, r, e, 0) == 1) {
                    n--;
                    e++;
                    if (n <= 0) {
                        break;
                    }
                }
            }
        }
        while (n > 0) {
            e->unk2 = 0;
            n--;
            e++;
        }
        if (p->unkE1C.unk2 == 0) {
            p->unkE1C.unk0 = r->unk4E8.unk0;
            p->unkE1C.unk1 = r->unk4E8.unk1;
            p->unkE1C.unk2 = r->unk4E8.unk2;
            p->unkE1C.unk4 = r->unk4E8.unk4;
            p->unkE1C.unk6 = r->unk4E8.unk6;
        }
    }
    {
        Unk089CBBEC_684 *f = p->unk684;
        s32 k;
        for (k = 0x36; k > 0; k--) {
            f->unk2 = 0;
            f++;
        }
    }
    for (i = 1; i < 100; i++) {
        func_088275B0(p, q, i, r);
    }
}
