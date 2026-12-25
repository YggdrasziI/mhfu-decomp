/* unit_09D2B238: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B238_em54.
 * Same code as func_09B0F830_game_task (src/overlays/game_task/unit_09B0F830.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09D289C0_em54(Unk089BECA0 *);
extern void func_09D28C48_em54(Unk089BECA0 *);
extern void func_09D28DC0_em54(Unk089BECA0 *);
extern void func_09D29128_em54(Unk089BECA0 *);
extern void func_09D29410_em54(Unk089BECA0 *);
extern void func_09D29508_em54(Unk089BECA0 *);
extern void func_09D29870_em54(Unk089BECA0 *);
extern void func_09D29E10_em54(Unk089BECA0 *);
void func_09D2B238_em54(Unk089BECA0 *arg0);
}

void func_09D2B238_em54(Unk089BECA0 *arg0) {
    switch (arg0->unk299) {
    case 0:
        func_09D289C0_em54(arg0);
        break;
    case 1:
        func_09D28C48_em54(arg0);
        break;
    case 2:
        func_09D28DC0_em54(arg0);
        break;
    case 3:
        func_09D29128_em54(arg0);
        break;
    case 4:
        func_09D29410_em54(arg0);
        break;
    case 5:
        func_09D29508_em54(arg0);
        break;
    case 6:
        func_09D29870_em54(arg0);
        break;
    case 7:
        func_09D29E10_em54(arg0);
        break;
    }
}
