/* unit_09AAEFD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAEFD0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
void func_09AAEFD0_lobby_task(Unk088CE05C *p);
}

void func_09AAEFD0_lobby_task(Unk088CE05C *p) {
    *(s32 *)&p->unk1D4 = 0;
    *(u16 *)((char *)p + 0x1D8) = 0;
    p->unk614 &= ~0x80;
    p->unk614 &= ~0x100;
    p->unk45C = 0;
    p->unk3F4 = 0;
    p->unk426 = 0;
    p->unk427 = 0;
    p->unk288 &= 0x100;
    p->unk28C = 0;
    p->unk45E = 0;
    p->unk35E = 0;
    p->unk414 = 0;
    p->unk282 = 0;
    p->unk410 &= ~2;
    p->unk614 &= ~0x800;
    *(u16 *)(((char *)p + 0x672)) = 0;
    p->unk80.unk10[0].unk4 = 2.0f;
    p->unk80.unk10[1].unk4 = 2.0f;
    p->unk80.unk128[0] = 0;
    p->unk80.unk138[0] = 0;
    p->unk80.unk130[0] = 0;
    p->unk80.unk128[1] = 0;
    p->unk80.unk138[1] = 0;
    p->unk80.unk130[1] = 0;
    p->unk80.unk128[2] = 0;
    p->unk80.unk138[2] = 0;
    p->unk80.unk130[2] = 0;
    p->unk80.unk128[3] = 0;
    p->unk80.unk138[3] = 0;
    p->unk80.unk130[3] = 0;
}
