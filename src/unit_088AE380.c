/* unit_088AE380: 0x088AE380-0x088AE3FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AE374 and unit_088AE3FC.
 *
 * When the record at D_09A43FF4 is active (+0x20), runs the handler of its
 * phase (+0x21). The record is declared as a byte array and cast: a
 * structure symbol has its member addresses folded into the loads.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern char D_09A43FF4[];

extern void func_088AE3FC(Unk088B48A4_0 *);
extern void func_088AE4FC(Unk088B48A4_0 *);
extern void func_088AE508(Unk088B48A4_0 *);

void func_088AE380(void) {
    Unk088B48A4_0 *r = (Unk088B48A4_0 *) D_09A43FF4;

    if (r->unk20) {
        switch (r->unk21) {
        case 0:
            func_088AE3FC(r);
            break;
        case 1:
            func_088AE4FC(r);
            break;
        case 2:
            func_088AE508(r);
            break;
        }
    }
}
