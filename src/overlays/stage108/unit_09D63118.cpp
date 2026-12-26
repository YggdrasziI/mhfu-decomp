/* unit_09D63118: module stage108 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage108.
 * Same code as func_09D63118_stage099 (src/overlays/stage099/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09D636A0_stage108;
extern u16 D_09D636A2_stage108;
extern u16 D_09D636A4_stage108;
extern u16 D_09D636A6_stage108;
extern Vec D_09D63BF0_stage108[];
extern Vec D_09D63C00_stage108[];
extern Vec D_09D63C10_stage108[];
extern Vec D_09D63C20_stage108[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4558::func_09D63118_stage108() {
    func_088C493C(D_09A4F060, 0, D_09D63BF0_stage108, D_09D636A0_stage108, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63C00_stage108, D_09D636A2_stage108, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 0, D_09D63C10_stage108, D_09D636A4_stage108, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63C20_stage108, D_09D636A6_stage108, 0, 0, 6, 1);
    this->func_088CACCC();
}

}
