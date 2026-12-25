/* unit_09D27C20: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27C20_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em83 overlay: runs the action handler selected by the id at +0x299. */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09D1FB40_em83(Unk089BB4A4 *p);
extern void func_09D1FC20_em83(Unk089BB4A4 *p);
extern void func_09D1FCD8_em83(Unk089BB4A4 *p);
extern void func_09D1FDB8_em83(Unk089BB4A4 *p, u8 mode);
extern void func_09D1FF68_em83(Unk089BB4A4 *p, s32 kind);
extern void func_09D20158_em83(Unk089BB4A4 *p, s32 kind);
void func_09D27C20_em83(Unk089BB4A4 *p);
}

void func_09D27C20_em83(Unk089BB4A4 *p) {
    switch (p->unk299) {
    case 0:
        func_09D1FB40_em83(p);
        break;
    case 2:
        func_09D1FC20_em83(p);
        break;
    case 3:
        func_09D1FCD8_em83(p);
        break;
    case 4:
        func_09D1FDB8_em83(p, 0);
        break;
    case 5:
        func_09D1FDB8_em83(p, 1);
        break;
    case 6:
        func_09D1FDB8_em83(p, 2);
        break;
    case 7:
        func_09D1FF68_em83(p, 0);
        break;
    case 8:
        func_09D1FF68_em83(p, 1);
        break;
    case 9:
        func_09D1FF68_em83(p, 2);
        break;
    case 10:
        func_09D20158_em83(p, 0);
        break;
    case 11:
        func_09D20158_em83(p, 1);
        break;
    case 12:
        func_09D1FF68_em83(p, 3);
        break;
    case 13:
        func_09D1FF68_em83(p, 4);
        break;
    case 14:
        func_09D1FF68_em83(p, 2);
        break;
    case 15:
        func_09D20158_em83(p, 2);
        break;
    case 16:
        func_09D20158_em83(p, 3);
        break;
    }
}
