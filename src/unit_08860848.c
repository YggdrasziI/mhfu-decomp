/* unit_08860848: 0x08860848-0x08860A04 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_stage.h"

/* func_08860848: copies three vectors for an entry, from the live table or
 * from the default tables. */

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;
extern f32 D_089A5B90[];
extern f32 D_089A5B94[];
extern f32 D_089A5B98[];
extern f32 D_089A5BB4[];
extern f32 D_089A5BB8[];
extern f32 D_089A5BBC[];
extern f32 D_089A5BE4[];
extern f32 D_089A5BE8[];
extern f32 D_089A5BEC[];

void func_08860848(Unk08A62C58 *arg0, f32 *out, s16 idx, u16 mode) {
    Unk09A4F060_0 *p;

    if (arg0->unk15C != 0) {
        p = D_09A4F060->unk0;
        switch (mode) {
        case 0:
            out[8] = -1.0f * p->unk334[idx][0][0];
            out[9] = -1.0f * p->unk334[idx][0][1];
            out[10] = -1.0f * p->unk334[idx][0][2];
            out[3] = p->unk334[idx][2][0];
            out[4] = p->unk334[idx][2][1];
            out[5] = p->unk334[idx][2][2];
        case 1:
            out[0] = p->unk334[idx][1][0];
            out[1] = p->unk334[idx][1][1];
            out[2] = p->unk334[idx][1][2];
            break;
        }
    } else {
        switch (mode) {
        case 0:
            out[8] = -1.0f * D_089A5B90[idx * 3];
            out[9] = -1.0f * D_089A5B94[idx * 3];
            out[10] = -1.0f * D_089A5B98[idx * 3];
            out[3] = D_089A5BE4[idx * 4];
            out[4] = D_089A5BE8[idx * 4];
            out[5] = D_089A5BEC[idx * 4];
        case 1:
            out[0] = D_089A5BB4[idx * 4];
            out[1] = D_089A5BB8[idx * 4];
            out[2] = D_089A5BBC[idx * 4];
            break;
        }
    }
}
