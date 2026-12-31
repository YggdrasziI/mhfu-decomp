/* unit_09D292A0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D292A0_em83.
 * Starts a key-frame track: s16 variant of func_09D29000_em83; the track is
 * stepped by func_09D29348_em83.
 */
#include "unk_track.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk09C12550 D_09D311A8_em83;
extern Unk09C12550_18 *D_09D2F980_em83[];
void func_09D292A0_em83(Unk089BB4A4 *a0, s8 a1);
}

void func_09D292A0_em83(Unk089BB4A4 *a0, s8 a1) {
    Unk09C12550 *s = &D_09D311A8_em83;
    Unk09C12550_18 *k;

    k = D_09D2F980_em83[a1];
    D_09D311A8_em83.unk18 = k;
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
