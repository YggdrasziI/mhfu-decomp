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

void func_09AAEFD0_lobby_task(UnkObj_A *p) {
    *(s32 *)&p->unk1D4 = 0;
    *(u16 *)&p->pad1D8[0] = 0;
    p->unk614 &= ~0x80;
    p->unk614 &= ~0x100;
    *(u16 *)&p->pad45C[0] = 0;
    p->unk3F4 = 0;
    p->unk426 = 0;
    p->unk427 = 0;
    p->unk288 &= 0x100;
    p->unk28C = 0;
    *(u16 *)&p->pad45C[2] = 0;
    p->unk35E = 0;
    p->unk414 = 0;
    p->unk282 = 0;
    p->unk410 &= ~2;
    p->unk614 &= ~0x800;
    *(u16 *)(p->pad672) = 0;
    p->unk94 = 2.0f;
    *(f32 *)((char *)p + 0xD4) = 2.0f;
    p->unk1A8 = 0;
    p->unk1B8 = 0;
    p->unk1B0 = 0;
    p->unk1A9 = 0;
    p->unk1BA = 0;
    p->unk1B2 = 0;
    p->unk1AA = 0;
    *(u16 *)&p->pad1BC[0] = 0;
    p->unk1B4 = 0;
    p->unk1AB = 0;
    p->unk1BE = 0;
    p->unk1B6 = 0;
}
