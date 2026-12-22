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
    *(s32 *)((char *)p + 0x1D4) = 0;
    *(u16 *)((char *)p + 0x1D8) = 0;
    *(s32 *)((char *)p + 0x614) &= ~0x80;
    *(s32 *)((char *)p + 0x614) &= ~0x100;
    *(u16 *)((char *)p + 0x45C) = 0;
    *(s32 *)((char *)p + 0x3F4) = 0;
    *(u8 *)((char *)p + 0x426) = 0;
    *(u8 *)((char *)p + 0x427) = 0;
    *(s32 *)((char *)p + 0x288) &= 0x100;
    *(s32 *)((char *)p + 0x28C) = 0;
    *(u16 *)((char *)p + 0x45E) = 0;
    *(u16 *)((char *)p + 0x35E) = 0;
    p->unk414 = 0;
    *(u8 *)((char *)p + 0x282) = 0;
    p->unk410 &= ~2;
    *(s32 *)((char *)p + 0x614) &= ~0x800;
    *(u16 *)((char *)p + 0x672) = 0;
    p->unk94 = 2.0f;
    *(f32 *)((char *)p + 0xD4) = 2.0f;
    *(u8 *)((char *)p + 0x1A8) = 0;
    *(u16 *)((char *)p + 0x1B8) = 0;
    *(u16 *)((char *)p + 0x1B0) = 0;
    *(u8 *)((char *)p + 0x1A9) = 0;
    *(u16 *)((char *)p + 0x1BA) = 0;
    *(u16 *)((char *)p + 0x1B2) = 0;
    *(u8 *)((char *)p + 0x1AA) = 0;
    *(u16 *)((char *)p + 0x1BC) = 0;
    *(u16 *)((char *)p + 0x1B4) = 0;
    *(u8 *)((char *)p + 0x1AB) = 0;
    *(u16 *)((char *)p + 0x1BE) = 0;
    *(u16 *)((char *)p + 0x1B6) = 0;
}
