/* unit_09D1DCF0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DCF0_em55.
 * Same code as func_088AE16C (src/unit_088AE16C.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09D1D600_em55(void *);
extern void func_09D1DA08_em55(UnkObj_A *);
extern void func_09D1DC90_em55(UnkObj_A *);

void func_09D1DCF0_em55(char *arg0) {
    u8 temp_a1;

    temp_a1 = *(u8 *)(arg0 + 0x299);
    switch (temp_a1) {                              /* irregular */
    case 0:
        func_09D1D600_em55(arg0);
        return;
    case 1:
        func_09D1DA08_em55((UnkObj_A *)arg0);
        return;
    case 153:
        func_09D1DC90_em55((UnkObj_A *)arg0);
        return;
    }
}
