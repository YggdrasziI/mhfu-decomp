/* unit_09D21188: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21188_em07.
 * Same code as func_088AE16C (src/unit_088AE16C.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09D20A68_em07(Unk089BE7F0 *);
extern void func_09D20E30_em07(Unk089BE7F0 *);
extern void func_09D21128_em07(Unk089BE7F0 *);
void func_09D21188_em07(Unk089BE7F0 *arg0);
}

void func_09D21188_em07(Unk089BE7F0 *arg0) {
    u8 temp_a1;

    temp_a1 = arg0->unk299;
    switch (temp_a1) {                              /* irregular */
    case 0:
        func_09D20A68_em07(arg0);
        return;
    case 1:
        func_09D20E30_em07(arg0);
        return;
    case 153:
        func_09D21128_em07(arg0);
        return;
    }
}
