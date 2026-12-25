/* unit_09A68600: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68600_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))
#define F(o, off) (*(f32 *)((char *)(o) + (off)))

void func_09A68600_game_task(Unk09A652A0 *p) {
    W((void *)p, 0x1D4) = 0;
    p->unk614 &= ~0x180;
    H((void *)p, 0x45C) = 0;
    p->unk3F4 = 0;
    p->unk426 = 0;
    p->unk427 = 0;
    p->unk288 &= 0x100;
    p->unk28C = 0;
    H((void *)p, 0x45E) = 0;
    p->unk35E = 0;
    p->unk414 = 0;
    p->unk282 = 0;
    p->unk410 &= ~2;
    p->unk614 &= ~0x800;
    if (p->unk1E8 != 9) {
        p->unk672 = 0;
    }
    H((void *)p, 0x1138) = 0;
    p->unk80.unk10[0].unk4 = 2.0f;
    F((void *)p, 0xD4) = 2.0f;
    p->unk69C = 1.0f;
}
