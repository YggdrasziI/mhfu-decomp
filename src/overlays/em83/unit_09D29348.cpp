/* unit_09D29348: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29348_em83.
 * Same code as func_09D3FDD0_em75 (src/overlays/em75/unit_09D3FDD0.c) with other symbols.
 */
#include "unk_track.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk09C12550 D_09D311A8_em83;
void func_09D29348_em83(Unk089BB4A4 *obj);
}

void func_09D29348_em83(Unk089BB4A4 *obj) {
    Unk09C12550 *s;
    Unk09C12550_18 *k;
    Unk09C12550_18 *e;
    f32 t;
    f32 diff;

    s = &D_09D311A8_em83;
    if (D_09D311A8_em83.unk18 == 0 || s->unkE == 1) {
        return;
    }
    t = s->unk0;
    t += 1.0f;
    s->unk0 = t;
    if (t < s->unk4) {
        obj->unk1F0 += (s16)(s->unk10[0] * (1.0f / s->unk8));
        obj->unk1F4 += (s16)(s->unk10[1] * (1.0f / s->unk8));
        obj->unk1F8 += (s16)(s->unk10[2] * (1.0f / s->unk8));
        return;
    }
    diff = t - s->unk4;
    k = s->unk18;
    if (0.0f == diff) {
        obj->unk1F0 += (s16)(s->unk10[0] * (1.0f / s->unk8));
        obj->unk1F4 += (s16)(s->unk10[1] * (1.0f / s->unk8));
        obj->unk1F8 += (s16)(s->unk10[2] * (1.0f / s->unk8));
    } else {
        obj->unk1F0 += (s16)(s->unk10[0] * (diff / s->unk8));
        obj->unk1F4 += (s16)(s->unk10[1] * (diff / s->unk8));
        obj->unk1F8 += (s16)(s->unk10[2] * (diff / s->unk8));
    }
    s->unkC++;
    e = (Unk09C12550_18 *)((char *)(s->unkC * 12) + (s32)k);
    s->unk4 = e[1].unk0;
    if (-1.0f == e[1].unk0) {
        s->unkE = 1;
        return;
    }
    s->unk4 = e[1].unk0 / 2.0f;
    s->unk8 = s->unk4 - e[0].unk0 / 2.0f;
    s->unk10[0] = e[1].unk4[0] - e[0].unk4[0];
    s->unk10[1] = e[1].unk4[1] - e[0].unk4[1];
    s->unk10[2] = e[1].unk4[2] - e[0].unk4[2];
    if (diff > 0.0f) {
        obj->unk1F0 += (s16)(s->unk10[0] * (diff / s->unk8));
        obj->unk1F4 += (s16)(s->unk10[1] * (diff / s->unk8));
        obj->unk1F8 += (s16)(s->unk10[2] * (diff / s->unk8));
    }
}
