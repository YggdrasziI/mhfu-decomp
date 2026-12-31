/* unit_09D3FA68: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3FA68_em75.
 */
#include "unk_track.h"
#include "unk_objects.h"
#include "unk_kinds.h"
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef float f32;

extern "C" {
extern Unk09C12308 D_09D62F18_em75;
extern Unk09C12308_1C *D_09D5AD38_em75[];
void func_09D3FA68_em75(Unk089BB69C *a0, s8 a1);
}

void func_09D3FA68_em75(Unk089BB69C *a0, s8 a1) {
    Unk09C12308_1C *k;

    D_09D62F18_em75.unk1C = D_09D5AD38_em75[a1];
    D_09D62F18_em75.unkC = 0;
    k = D_09D62F18_em75.unk1C + D_09D62F18_em75.unkC;
    D_09D62F18_em75.unk0 = k[0].unk0 / 2.0f;
    D_09D62F18_em75.unk4 = k[1].unk0 / 2.0f;
    D_09D62F18_em75.unk8 = D_09D62F18_em75.unk4 - D_09D62F18_em75.unk0;
    D_09D62F18_em75.unk10[0] = k[1].unk4[0] - k[0].unk4[0];
    D_09D62F18_em75.unk10[1] = k[1].unk4[1] - k[0].unk4[1];
    D_09D62F18_em75.unk10[2] = k[1].unk4[2] - k[0].unk4[2];
    D_09D62F18_em75.unkE = 0;
}
