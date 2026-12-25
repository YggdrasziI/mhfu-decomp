/* unit_09A86C10: 0x09A86C10-0x09A86E78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86C10_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern s32 func_08856E34(Unk089CC438 *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);

void func_09A86C10_game_task(char *arg0) {
    s32 v;
    float f;

    if (*(u16 *)(arg0 + 0x3DA) <= 0) {
        *(s8 *)(arg0 + 0x3D8) = 0;
    }
    v = (s32) *(float *)(arg0 + 0x11CC);
    if (*(s32 *)(arg0 + 0x11D8) == 5) {
        v += 0x14;
    }
    v += *(s8 *)(arg0 + 0x38B);
    v += *(s8 *)(arg0 + 0x3D8);
    if ((bool) (*(u64 *)(arg0 + 0x11E0) & 0x800000LL) == 1) {
        v += 0x1E;
    }
    if ((float) *(s16 *)(arg0 + 0x2E4) / (float) *(s16 *)(arg0 + 0x41E) <= 0.4f) {
        if (*(s16 *)(arg0 + 0x2E4) > 0) {
            v += 0x3C;
        }
    }
    if ((u8) func_088D6A1C((UnkObj_A *)*(char **)(arg0 + 0x1214), 0xC1) == 1) {
        v += 0x3C;
    }
    if ((bool) (*(u64 *)(arg0 + 0x11E0) & 0x100000000LL) == 1) {
        v += 0x32;
    }
    if ((u8) func_088DAE98((UnkObj_A *)arg0, 4) == 1) {
        switch (*(u8 *)(arg0 + 0x5F9)) {
        case 1:
            v = 1.15f * v;
            break;
        case 2:
        case 3:
            v = 1.2f * v;
            break;
        case 4:
            v = 1.3f * v;
            break;
        }
    }
    *(u16 *)(arg0 + 0x422) = v;
    if ((u8) func_08856E34(D_089CC438) == 1) {
        if (*(s16 *)(arg0 + 0x110E) > 0) {
            *(u16 *)(arg0 + 0x422) = *(u16 *)(arg0 + 0x422) >> 1;
        }
    }
    f = (float) (u32) *(u16 *)(arg0 + 0x422) / 2.0f;
    *(float *)(arg0 + 0x384) = f;
    if (f < 1.0f) {
        *(float *)(arg0 + 0x384) = 1.0f;
    }
}

}
