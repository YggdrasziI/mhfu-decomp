/* unit_088C8760: 0x088C8760-0x088C88FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_stage.h"

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Anim {
    u16 flags;
    u16 u;
    u16 v;
} Anim;

extern s32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_088C8760(Unk09A4F060_0 *arg0, char *arg1, Anim *arg2, s32 arg3) {
    f32 su;
    f32 sv;

    if (arg2->u != 0) {
        su = (f32)(arg0->unk1C0 % arg2->u) / (f32)(u32)arg2->u;
        if (arg2->flags & 8) {
            su = 1.0f - su;
        }
        *D_089CC000 = (*(u32 *)&su >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (arg2->v != 0) {
        sv = (f32)(arg0->unk1C0 % arg2->v) / (f32)(u32)arg2->v;
        if (arg2->flags & 8) {
            sv = 1.0f - sv;
        }
        *D_089CC000 = (*(u32 *)&sv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    func_0886171C((UnkObj_A_50 *)arg1, 0, (UnkObj_A_70 *)arg0->unk70, arg3);
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
}
