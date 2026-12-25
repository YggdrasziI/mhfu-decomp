/* unit_09D20C60: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C60_em55.
 * Same code as func_09D216E8_em07 (src/overlays/em07/unit_09D216E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09D20C60_em55(Unk089BEE08 *p, char *q);
}

void func_09D20C60_em55(Unk089BEE08 *p, char *q) {
    s8 b;
    p->unk790.unk0 = *(u8 *)(q + 0x1F);
    b = *(s8 *)(q + 0x1E);
    p->unk790.unk1 = b;
    D_089CC438->unk38F = b;
}
