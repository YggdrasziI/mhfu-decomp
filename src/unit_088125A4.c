/* unit_088125A4: 0x088125A4-0x08812610 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Copies one 24-byte record out of a table if its byte 1 is set.
 * Field layout from the loads and stores only (hypothesis).
 */

#include "unk_draw.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 v[4];
} Vec4;

u8 func_088125A4(Unk089CBBE0 *arg0, u8 idx, Unk089CBBE0_0 *out) {
    Unk089CBBE0_0 *e = (Unk089CBBE0_0 *)((char *)(idx * sizeof(Unk089CBBE0_0)) + (s32)arg0);

    if (e->unk1 != 0) {
        out->unk0 = e->unk0;
        out->unk1 = e->unk1;
        out->unk2 = e->unk2;
        out->unk4 = e->unk4;
        *(f32 *)&out->unk14 = *(f32 *)&e->unk14;
        return 1;
    }
    return 0;
}
