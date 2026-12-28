/* unit_088AE0D4: 0x088AE0D4-0x088AE16C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AE0C8 and unit_088AE16C.
 *
 * When the record at D_09A43FCC is active (+0x20), runs the handler of its
 * phase (+0x21). The record is declared as a byte array and cast: a
 * structure symbol has its member addresses folded into the loads.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern Unk09A2851C D_09A2851C;

extern void func_088AE16C(Unk088B48A4_0 *);
extern void func_088AE274(Unk088B48A4_0 *);
extern void func_088AE368(Unk088B48A4_0 *);
extern void func_088AE374(Unk088B48A4_0 *);

void func_088AE0D4(void) {
    Unk088B48A4_0 *r = &D_09A2851C.unk1BA60[2];

    if (r->unk20) {
        switch (r->unk21) {
        case 0:
            func_088AE16C(r);
            break;
        case 1:
            func_088AE274(r);
            break;
        case 2:
            func_088AE368(r);
            break;
        case 3:
            func_088AE374(r);
            break;
        }
    }
}
