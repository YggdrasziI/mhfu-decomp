/* unit_09D27B40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B40_em15.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern void func_09ABAEF0(UnkObj_A *);

void func_09D27B40_em15(char *self, char *src) {
    char *sub = self + 0x790;

    *(u8 *)(self + 0x7E0) = *(u8 *)(src + 0x1F);
    *(s8 *)(self + 0x7E1) = *(s8 *)(src + 0x1E);
    if (D_089CC438->unk28 == *(u8 *)(self + 0x6DC) && *(u8 *)(sub + 0x51) != 0) {
        func_09ABAEF0((UnkObj_A *)self);
    }
}
