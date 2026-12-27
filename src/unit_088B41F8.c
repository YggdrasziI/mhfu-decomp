/* unit_088B41F8: 0x088B41F8-0x088B4274 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B41EC and unit_088B4274.
 *
 * Dispatches the phase of the record D_09A440BC (as func_088B3130).
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern char D_09A440BC[];

extern void func_088B4274(Unk088B48A4_0 *);
extern void func_088B455C(Unk088B48A4_0 *);
extern void func_088B45B0(Unk088B48A4_0 *);

void func_088B41F8(void) {
    Unk088B48A4_0 *p = (Unk088B48A4_0 *) D_09A440BC;

    if (p->unk20 != 0) {
        switch (p->unk21) {
        case 0:
            func_088B4274(p);
            break;
        case 1:
            func_088B455C(p);
            break;
        case 2:
            func_088B45B0(p);
            break;
        }
    }
}
