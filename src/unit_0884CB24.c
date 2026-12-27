/* unit_0884CB24: 0x0884CB24-0x0884CBD8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_model.h"

typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_088160E8(Unk089CBBE4 *, char *, f32);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_0884CB24(Unk089CBFFC *arg0, s32 arg1, UnkObj_A *arg2, s32 arg3) {
    arg2->unk4 = (s32) (arg2->unk4 & ~2);
    if (((arg3 & 0xFF) || (func_088160E8(D_089CBBE4, (char *)&arg2->unk10[12], *(f32 *)((char *)arg2->unk50.unk0 + 0xC)) & 0xFF)) && ((func_0884CBD8(arg0, arg1, arg2, (char *)&arg2->unk10[12], arg3) & 0xFF) == 1)) {
        arg2->unk4 = (s32) (arg2->unk4 | 2);
    }
}
