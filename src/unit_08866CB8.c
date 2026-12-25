/* unit_08866CB8: 0x08866CB8-0x08866DC8 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_models.h"

typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern Unk09A0B540 *D_09A0B540;
extern void func_08812264(Unk089CBBE0 *, unsigned char);
extern void func_08898748(Unk09A0B540 *, s32);

void func_08866CB8(Unk08A62C5C *arg0) {
    func_08898748(D_09A0B540, 2);
    arg0->unk80228[0].unk8 = 0;
    arg0->unk80228[0].unk0 = 0;
    arg0->unk80228[0].unk4 = 0;
    func_08812264(D_089CBBE0, 7);
    arg0->unk80228[0].unk14 = 0;
    arg0->unk80228[0].unkC = 0;
    arg0->unk80228[0].unk10 = 0;
}

void func_08866D40(Unk08A62C5C *arg0) {
    func_08898748(D_09A0B540, 3);
    arg0->unk80228[1].unk8 = 0;
    arg0->unk80228[1].unk0 = 0;
    arg0->unk80228[1].unk4 = 0;
    func_08812264(D_089CBBE0, 8);
    arg0->unk80228[1].unk14 = 0;
    arg0->unk80228[1].unkC = 0;
    arg0->unk80228[1].unk10 = 0;
}
