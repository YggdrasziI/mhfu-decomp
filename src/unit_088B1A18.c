/* unit_088B1A18: 0x088B1A18-0x088B1A94 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1A04 and unit_088B1A94.
 *
 * When the record at D_09A4410C is active, runs func_088B1A94,
 * func_088B1BF8 or func_088B1C28 on it for phase 0, 1 or 2 (as
 * func_088ADF58).
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern Unk09A2851C D_09A2851C;

extern void func_088B1A94(Unk088B48A4_0 *);
extern void func_088B1BF8(Unk088B48A4_0 *);
extern void func_088B1C28(Unk088B48A4_0 *);

void func_088B1A18(void) {
    Unk088B48A4_0 *r = &D_09A2851C.unk1BA60[10];

    if (r->unk20) {
        switch (r->unk21) {
        case 0:
            func_088B1A94(r);
            break;
        case 1:
            func_088B1BF8(r);
            break;
        case 2:
            func_088B1C28(r);
            break;
        }
    }
}
