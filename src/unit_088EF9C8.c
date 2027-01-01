/* unit_088EF9C8: 0x088EF9C8-0x088EFB18 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088EF55C and unit_088EFB18.
 * Starts the system's on-screen keyboard (unit_088EFB18 follows its state).
 */

#include <stddef.h>
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A521B4 D_09A521B4;
extern Unk09A521E8 D_09A521E8;
extern u16 D_09A52228[0x101];

extern void *memset(void *, s32, s32);
extern s32 func_088DD638(u16 *, u32, const void *);
extern s32 sceUtilityOskInitStart(void *);

/* The parameter block pointer is set through an integer cast and memset gets
 * its own cast copy of the address, not the local: with the local passed, or a
 * plain `&D_09A521E8`, the pointer and arg3 / type swap $s0 and $s1. The type
 * is a `switch` (an if/else gives the same registers swapped; `type = 1; if`
 * gives the right registers but a plain `beq`). The field pointer set through
 * an integer cast keeps it in one register ($v1); a plain `&D_09A521B4` is
 * folded into every store. */
s32 func_088EF9C8(void *arg0, u8 arg1, u16 arg2, void *arg3) {
    Unk09A521E8 *params;
    Unk09A521B4 *data;
    s32 type;

    params = (Unk09A521E8 *)(size_t)&D_09A521E8;
    memset(D_09A52228, 0, 0x202);
    func_088DD638(D_09A52228, 0x202, arg3);
    switch (arg1) {
    case 4:
        type = 1;
        break;
    default:
        type = 0xD;
        break;
    }
    memset((Unk09A521E8 *)(size_t)&D_09A521E8, 0, sizeof(*((Unk09A521E8 *)(size_t)&D_09A521E8)));
    params->unk0[0] = sizeof(*params);
    params->unk0[1] = 1;
    params->unk0[2] = 1;
    params->unk0[12] = 1;
    params->unk0[3] = 0x2A;
    params->unk0[4] = 0x2C;
    params->unk0[5] = 0x2B;
    params->unk0[6] = 0x29;
    params->unk34 = &D_09A521B4;
    params->unk0[8] = 0;
    params->unk0[9] = 0;
    memset(&D_09A521B4, 0, sizeof(D_09A521B4));
    data = (Unk09A521B4 *) &D_09A521B4;
    data->unk30 = arg2;
    data->unk0 = 1;
    data->unk14 = 1;
    data->unk18 = 1;
    data->unk20 = D_09A52228;
    data->unk28 = D_09A52228;
    data->unk10 = type;
    data->unk4 = 0;
    data->unk8 = 0;
    data->unkC = 0;
    data->unk1C = 0;
    data->unk2C = 0;
    data->unk24 = 0x202;
    return -(sceUtilityOskInitStart(&D_09A521E8) != 0);
}
