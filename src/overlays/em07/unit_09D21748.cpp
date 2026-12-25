/* unit_09D21748: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21748_em07.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* em07: func_09D21748_em07 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 func_088C77D8(Unk09A4F060 *, u8);
extern void func_09ABAEF0(UnkObj_A *);
void func_09D21748_em07(Unk089BE7F0 *self, char *p);
}

void func_09D21748_em07(Unk089BE7F0 *self, char *p) {
    Unk089BE7F0_790 *s = &self->unk790;

    if (s->unk0 < *(u8 *)(p + 0x1F)) {
        s->unk0 = *(u8 *)(p + 0x1F);
    }
    if (s->unk1 < *(s8 *)(p + 0x1E)) {
        s->unk1 = *(s8 *)(p + 0x1E);
    }
    D_089CC438->unk38F = s->unk1;
    if (self->unk29A != func_088C77D8(D_09A4F060, *(u8 *)(p + 0x3C) & 0xF)) {
        s->unk0 = 0;
        func_09ABAEF0((UnkObj_A *)self);
    }
}
