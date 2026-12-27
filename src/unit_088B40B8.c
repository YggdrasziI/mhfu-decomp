/* unit_088B40B8: 0x088B40B8-0x088B4120 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern void func_088B4120(Unk088B48A4_0 *);
extern void func_088B4184(Unk088B48A4_0 *);
extern void func_088B41B4(Unk088B48A4_0 *);

void func_088B40B8(Unk088B48A4_0 *arg0) {
    u8 temp_a1;

    temp_a1 = arg0->unk22;
    switch (temp_a1) {                              /* irregular */
    case 0:
        func_088B4120(arg0);
        return;
    case 1:
        func_088B4184(arg0);
        return;
    case 2:
        func_088B41B4(arg0);
        return;
    }
}
