/* unit_088B0F30: 0x088B0F30-0x088B0FAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B0EFC and unit_088B0FAC.
 *
 * When the record at D_09A4401C is active (+0x20), runs the handler of its
 * phase (+0x21), as func_088ADF58 does for D_09A43FA4.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern Unk09A2851C D_09A2851C;

extern void func_088B0FAC(Unk088B48A4_0 *);
extern void func_088B11EC(Unk088B48A4_0 *);
extern void func_088B11F8(Unk088B48A4_0 *);

void func_088B0F30(void) {
    Unk088B48A4_0 *r = &D_09A2851C.unk1BA60[4];

    if (r->unk20) {
        switch (r->unk21) {
        case 0:
            func_088B0FAC(r);
            break;
        case 1:
            func_088B11EC(r);
            break;
        case 2:
            func_088B11F8(r);
            break;
        }
    }
}
