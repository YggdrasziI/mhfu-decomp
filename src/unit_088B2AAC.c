/* unit_088B2AAC: 0x088B2AAC-0x088B2B28 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B29A4 and unit_088B2B28.
 *
 * When the record at D_09A44044 is active, runs func_088B2B28,
 * func_088B3118 or func_088B3124 on it for phase 0, 1 or 2 (as
 * func_088ADF58).
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern char D_09A44044[];

extern void func_088B2B28(Unk088B48A4_0 *);
extern void func_088B3118(Unk088B48A4_0 *);
extern void func_088B3124(Unk088B48A4_0 *);

void func_088B2AAC(void) {
    Unk088B48A4_0 *r = (Unk088B48A4_0 *) D_09A44044;

    if (r->unk20) {
        switch (r->unk21) {
        case 0:
            func_088B2B28(r);
            break;
        case 1:
            func_088B3118(r);
            break;
        case 2:
            func_088B3124(r);
            break;
        }
    }
}
