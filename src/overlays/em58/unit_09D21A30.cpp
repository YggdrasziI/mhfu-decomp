/* unit_09D21A30: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21A30_em58.
 * Same code as func_09D216E8_em07 (src/overlays/em07/unit_09D216E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
}

void Unk089BEF04::vfunc_C4(Unk09ACE878_3 *q) {
    s8 b;
    this->unk790.unk0 = q->unk0_3.unk0.unk1F;
    b = q->unk0_3.unk0.unk1E;
    this->unk790.unk1 = b;
    D_089CC438->unk38F = b;
}
