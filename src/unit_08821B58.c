/* unit_08821B58: 0x08821B58-0x08821BD4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_equip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

u8 func_08821B58(Unk089CBBEC *arg0, Unk089CC438_4C0 *arg1, Unk089CC438_4C0 *arg2) {
    if (arg1->unk1 != arg2->unk1) {
        return 0;
    }
    if (arg1->unk2 != arg2->unk2) {
        return 0;
    }
    if (arg1->unk4 != arg2->unk4) {
        return 0;
    }
    if (*(u16 *)((char *)arg1 + 6) != *(u16 *)((char *)arg2 + 6)) {
        return 0;
    }
    if (*(u16 *)((char *)arg1 + 8) != *(u16 *)((char *)arg2 + 8)) {
        return 0;
    }
    return *(u16 *)((char *)arg1 + 0xA) == *(u16 *)((char *)arg2 + 0xA);
}
