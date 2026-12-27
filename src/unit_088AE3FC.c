/* unit_088AE3FC: 0x088AE3FC-0x088AE464 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern void func_088AE464(Unk088B48A4_0 *);
extern void func_088AE4A0(Unk088B48A4_0 *);
extern void func_088AE4EC(Unk088B48A4_0 *);

void func_088AE3FC(Unk088B48A4_0 *arg0) {
    u8 temp_a1;

    temp_a1 = arg0->unk22;
    switch (temp_a1) {                              /* irregular */
    case 0:
        func_088AE464(arg0);
        return;
    case 1:
        func_088AE4A0(arg0);
        return;
    case 2:
        func_088AE4EC(arg0);
        return;
    }
}
