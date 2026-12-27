/* unit_088D6A1C: 0x088D6A1C-0x088D6AC8 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088D69F0 and unit_088D6AC8.
 *
 * Both look a byte up in a short list: the six bytes at +0x676 of the
 * object, and five bytes of the global record chosen by the id at +0x1E6.
 */

#pragma optimize_for_size on

#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

u8 func_088D6A1C(Unk089BB330 *arg0, u8 arg1) {
    s32 i;

    i = 0;
    do {
        if (*(u8 *)((char *)arg0 + 0x676 + i) == arg1) {
            return 1;
        }
        i++;
    } while (i < 6);
    return 0;
}

u8 func_088D6A54(UnkObj_A *arg0, u8 arg1) {
    u8 *p;
    s32 i;

    if (arg0->unk1E6 == D_089CC438->unk28) {
        p = (u8 *)(D_089CC438->unk4A0.unk69254.unk24E);
    } else {
        p = (u8 *)D_089CC438->unk30[arg0->unk1E6].unk79;
    }
    i = 0;
    do {
        if (*p == arg1) {
            return 1;
        }
        i++;
        p++;
    } while (i < 5);
    return 0;
}
