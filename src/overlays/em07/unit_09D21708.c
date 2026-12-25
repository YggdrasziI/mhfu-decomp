/* unit_09D21708: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21708_em07.
 * Same code as func_09D216E8_em07 (src/overlays/em07/unit_09D216E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

void func_09D21708_em07(Unk09AC46B0 *p, char *q) {
    s8 b;
    ((Unk089BE7F0_790 *)p->unk790)->unk0 = *(u8 *)(q + 0x1F);
    b = *(s8 *)(q + 0x1E);
    ((Unk089BE7F0_790 *)p->unk790)->unk1 = b;
    D_089CC438->unk38F = b;
}
