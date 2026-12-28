/* unit_088B3130: 0x088B3130-0x088B31AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between matched units.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void func_088B31AC(Unk088B48A4_0 *);
extern void func_088B32A0(Unk088B48A4_0 *);
extern void func_088B32AC(Unk088B48A4_0 *);

void func_088B3130(void) {
    Unk088B48A4_0 *p = &D_09A2851C.unk1BA60[6];

    if (p->unk20 != 0) {
        switch (p->unk21) {
        case 0:
            func_088B31AC(p);
            break;
        case 1:
            func_088B32A0(p);
            break;
        case 2:
            func_088B32AC(p);
            break;
        }
    }
}
