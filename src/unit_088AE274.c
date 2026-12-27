/* unit_088AE274: 0x088AE274-0x088AE2C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern void func_088AE2C0(Unk088B48A4_0 *);
extern void func_088AE354(Unk088B48A4_0 *);

void func_088AE274(Unk088B48A4_0 *arg0) {
    u8 temp_a1;

    temp_a1 = arg0->unk22;
    switch (temp_a1) {                              /* irregular */
    case 0:
        func_088AE2C0(arg0);
        return;
    case 1:
        func_088AE354(arg0);
        return;
    }
}
