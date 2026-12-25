/* unit_09D1B2B8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B2B8_em33.
 * Same code as func_09ADC3E8_game_task (src/overlays/game_task/unit_09ADC3E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 a1, s32 a2, s32 a3);
extern void func_09D1E330_em33(Unk089BB894 *p);
void func_09D1B2B8_em33(Unk089BB894 *p);
}

void func_09D1B2B8_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09AC5228(p, 0xC, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09AC5228(p, 0xE, 0, 0x1A);
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09D1E330_em33(p);
        break;
    }
}
