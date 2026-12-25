/* unit_09A869C8: 0x09A869C8-0x09A86C10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A869C8_game_task.
 */
#include "unk_objects.h"

/* func_09A869C8_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef unsigned long long u64;

extern "C" u8 func_088D6A1C(UnkObj_A *, u8);
extern "C" u8 func_088DAE98(UnkObj_A *, s32);

extern "C" void func_09A869C8_game_task(Unk09A652A0 *p) {
    s32 n;

    if (*(u16 *)((char *)p + 0x3D6) <= 0) {
        *(s8 *)((char *)p + 0x3D4) = 0;
    }
    n = (s32)p->unk11C8 + *(s8 *)((char *)p + 0x38A);
    n += *(s8 *)((char *)p + 0x3D4);
    if (p->unk11D8 == 5) {
        n += 20;
    }
    if ((bool)(p->unk11E0 & 0x400000) == 1) {
        n += 20;
    }
    if ((bool)(p->unk11E0 & 0x20000000) == 1) {
        n += 30;
    }
    if ((bool)(p->unk11E0 & 0x80000000) == 1) {
        n += *(s8 *)((char *)p + 0x15CD) * 10;
    }
    if ((u8)func_088D6A1C((UnkObj_A *)((char *)p->unk1214), 0xC0) == 1) {
        n += 40;
    }
    if ((bool)(p->unk11E0 & 0x100000000LL) == 1) {
        n += 50;
    }
    if ((u8)func_088DAE98((UnkObj_A *)p, 2) == 1) {
        switch (*(u8 *)((char *)p + 0x5F8)) {
        case 1:
            n = (s32)(1.1f * (f32)n);
            break;
        case 2:
        case 3:
            n = (s32)(1.15f * (f32)n);
            break;
        case 4:
            n = (s32)(1.2f * (f32)n);
            break;
        }
    }
    if (n <= 0) {
        n = 1;
    }
    *(u16 *)((char *)p + 0x420) = n;
    p->unk380 = (f32)*(u16 *)((char *)p + 0x420) / 100.0f;
}
