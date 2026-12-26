/* unit_09D63118: module stage262 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage262.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE470_34 D_09D63700_stage262[];
extern Unk089BE470_34 D_09D63730_stage262[];

extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);

void Unk089CB6C0::func_09D63118_stage262() {
    s32 i;

    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D63700_stage262);
        func_088C4BB4(D_09A4F060, D_09D63730_stage262);
    }
    this->func_088CACCC();
}

}
