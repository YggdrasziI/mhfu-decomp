/* unit_09D2D188: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D188_em82.
 */
#include "unk_track.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2D188_em82 (em82, ULES01213) */
typedef signed char s8;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk09C12308 D_09D38600_em82;
extern Unk09C12308_1C *D_09D33808_em82[];
void func_09D2D188_em82(Unk089BB5A0 *a0, s8 a1);
}

void func_09D2D188_em82(Unk089BB5A0 *a0, s8 a1) {
    Unk09C12308 *s = &D_09D38600_em82;
    Unk09C12308_1C *k;

    k = D_09D33808_em82[a1];
    D_09D38600_em82.unk1C = k;
    if (k == 0) {
        return;
    }
    s->unkC = 0;
    k = k + s->unkC;
    s->unk0 = k[0].unk0 / 2.0f;
    s->unk4 = k[1].unk0 / 2.0f;
    s->unk8 = s->unk4 - s->unk0;
    s->unk10[0] = k[1].unk4[0] - k[0].unk4[0];
    s->unk10[1] = k[1].unk4[1] - k[0].unk4[1];
    s->unk10[2] = k[1].unk4[2] - k[0].unk4[2];
    s->unkE = 0;
}
