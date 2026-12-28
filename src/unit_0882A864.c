/* unit_0882A864: 0x0882A864-0x0882A8B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 state test, between unrelated code.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed short s16;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_0882A864(Unk089CBBEC *a, UnkObj_A *b) {
    if (b != 0 && (s32)(b->unk1E6 == D_089CC438->unk28) == 0) {
        return 0;
    }
    if (a->unk52F != 0) {
        return 0;
    }
    return a->unk119E <= 0;
}
