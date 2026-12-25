/* unit_09D63270: module stage066 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63270_stage066.
 */
#include "unk_model.h"
#include "unk_village.h"

typedef unsigned char u8;
typedef int s32;

extern s32 *D_089CC000;
extern Unk09CFB898 *D_09CFB898;

extern u8 func_09C1B868(Unk09CFB898 *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_09D63270_stage066(char *o, char *mdl) {
    if (func_09C1B868(D_09CFB898) == 0) {
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)(o + 0x70), 0xB);
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)(o + 0x70), 0xC);
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
    }
}
