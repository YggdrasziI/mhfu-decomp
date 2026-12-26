/* unit_09D63118: module stage078 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage078.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D635B0_stage078[];
extern char D_09D63620_stage078[];

extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(Unk09A4F060 *, char *);
extern void func_088C526C(Unk09A4F060 *, char *);

void Unk089C2F50::func_09D63118_stage078() {
    func_088C435C(D_09A4F060, D_09D635B0_stage078);
    func_088C526C(D_09A4F060, D_09D63620_stage078);
    this->func_088CACCC();
}

}
