/* unit_09D1F8B0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F8B0_em07.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1F230_em07(Unk09AC46B0 *arg0);
void func_09D1F310_em07(Unk09AC46B0 *arg0);
void func_09D1F580_em07(Unk09AC46B0 *arg0);
void func_09D1F640_em07(Unk09AC46B0 *arg0);
void func_09D1F778_em07(Unk09AC46B0 *arg0);
void func_09D1F8B0_em07(Unk089BE7F0 *arg0);
}

void func_09D1F8B0_em07(Unk089BE7F0 *arg0) {
    switch (arg0->unk299) {
    case 0:
        func_09D1F230_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 2:
        func_09D1F310_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 0x10:
        func_09D1F580_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 0x12:
        func_09D1F640_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    case 0x13:
        func_09D1F778_em07((Unk09AC46B0 *)((void *)arg0));
        break;
    }
}
