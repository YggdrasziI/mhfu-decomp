/* unit_08866AAC: 0x08866AAC-0x08866B5C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_models.h"

typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern Unk09A0B540 *D_09A0B540;
extern unsigned char func_08812144(Unk089CBBE0 *, unsigned char, s32, s32);
extern char *func_08812610(Unk089CBBE0 *, s32);
extern char *func_08898694(Unk09A0B540 *, s32, s32);

void func_08866AAC(Unk08A62C5C *arg0, s32 arg1, s32 arg2) {
    arg0->unk80228[0].unk0 = arg1;
    arg0->unk80228[0].unk8 = func_08898694(D_09A0B540, 2, arg1);
    arg0->unk80228[0].unk4 = 0;
    arg0->unk80228[0].unkC = arg2;
    func_08812144(D_089CBBE0, 7, arg2, -1);
    arg0->unk80228[0].unk14 = func_08812610(D_089CBBE0, 7);
    arg0->unk80228[0].unk10 = 0;
}
