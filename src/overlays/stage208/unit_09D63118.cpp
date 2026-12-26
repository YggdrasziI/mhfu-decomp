/* unit_09D63118: module stage208 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage208.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63508_stage208[];
extern char D_09D63AF0_stage208[];
extern char D_09D63570_stage208[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C653C(Unk09A4F060 *, char *);

void Unk089C8EC8::func_09D63118_stage208() {
    func_088C3640(D_09A4F060, 3, D_09D63508_stage208);
    func_088C493C(D_09A4F060, 4, D_09D63AF0_stage208, 0, 0x40, 0, 6, 0);
    func_088C653C(D_09A4F060, D_09D63570_stage208);
    this->func_088CACCC();
}

}
