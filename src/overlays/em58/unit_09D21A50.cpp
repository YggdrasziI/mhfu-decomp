/* unit_09D21A50: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21A50_em58.
 * Same code as func_09D21748_em07 (src/overlays/em07/unit_09D21748.c) with other symbols.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* em07: func_09D21A50_em58 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 func_088C77D8(Unk09A4F060 *, u8);
extern void func_09ABAEF0(UnkObj_A *);
}

void Unk089BEF04::vfunc_C8(Unk09ACE878_3 *p) {
    Unk089BEF04_790 *s = &this->unk790;

    if (s->unk0 < p->unk0_4.unk0.unk1F) {
        s->unk0 = p->unk0_4.unk0.unk1F;
    }
    if (s->unk1 < p->unk0_4.unk0.unk1E) {
        s->unk1 = p->unk0_4.unk0.unk1E;
    }
    D_089CC438->unk38F = s->unk1;
    if (this->unk29A != func_088C77D8(D_09A4F060, p->unk0_4.unk3C_0)) {
        s->unk0 = 0;
        func_09ABAEF0(this);
    }
}
