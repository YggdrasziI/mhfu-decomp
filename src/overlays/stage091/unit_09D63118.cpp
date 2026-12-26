/* unit_09D63118: module stage091 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage091.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63500_stage091[];
extern Vec D_09D63520_stage091[];
extern Vec D_09D63A70_stage091[];
extern Vec D_09D63A80_stage091[];
extern Vec D_09D63A90_stage091[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C38DC::func_09D63118_stage091() {
    func_088C3640(D_09A4F060, 0, D_09D63500_stage091);
    func_088C3948(D_09A4F060, 2, D_09D63520_stage091, 0x10, 1, 0, 0);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage091, 0, 0, 0, 0x11, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A80_stage091, 0, 0, 0, 0x12, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A90_stage091, 0, 0, 0, 0x13, 1);
    this->func_088CACCC();
}

}
