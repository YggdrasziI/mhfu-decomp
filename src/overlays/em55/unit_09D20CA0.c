/* unit_09D20CA0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20CA0_em55.
 * Same code as func_09D21748_em07 (src/overlays/em07/unit_09D21748.c) with other symbols.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"

/* em07: func_09D20CA0_em55 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 a;
    s8 b;
} Sub790;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 func_088C77D8(Unk09A4F060 *, s32);
extern void func_09ABAEF0(UnkObj_A *);

void func_09D20CA0_em55(char *self, char *p) {
    Sub790 *s = (Sub790 *)(self + 0x790);

    if (s->a < *(u8 *)(p + 0x1F)) {
        s->a = *(u8 *)(p + 0x1F);
    }
    if (s->b < *(s8 *)(p + 0x1E)) {
        s->b = *(s8 *)(p + 0x1E);
    }
    D_089CC438->unk38F = s->b;
    if (*(u16 *)(self + 0x29A) != func_088C77D8(D_09A4F060, *(u8 *)(p + 0x3C) & 0xF)) {
        s->a = 0;
        func_09ABAEF0((UnkObj_A *)self);
    }
}
